#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Account {
    int accNumber;
    char name[50];
    char type;
    double balance;

public:
    void createAccount();
    void showAccount() const;
    void modify();
    void deposit(double);
    void withdraw(double);
    int getAccNumber() const;
    double getBalance() const;
    char getType() const;
};

void Account::createAccount() {
    cout << "\nEnter Account Number: ";
    cin >> accNumber;
    cout << "Enter Account Holder Name: ";
    cin.ignore();
    cin.getline(name, 50);
    cout << "Enter Account Type (C/S): ";
    cin >> type;
    type = toupper(type);
    cout << "Enter Initial Amount (>=500 for Saving, >=1000 for Current): ";
    cin >> balance;
    cout << "\nAccount Created Successfully!\n";
}

void Account::showAccount() const {
    cout << "\nAccount Number: " << accNumber;
    cout << "\nHolder Name: " << name;
    cout << "\nType: " << (type == 'S' ? "Savings" : "Current");
    cout << "\nBalance: " << fixed << setprecision(2) << balance << "\n";
}

void Account::modify() {
    cout << "\nModify Account Holder Name: ";
    cin.ignore();
    cin.getline(name, 50);
    cout << "Modify Type (C/S): ";
    cin >> type;
    type = toupper(type);
    cout << "Modify Balance: ";
    cin >> balance;
}

void Account::deposit(double amt) {
    balance += amt;
}

void Account::withdraw(double amt) {
    balance -= amt;
}

int Account::getAccNumber() const {
    return accNumber;
}

double Account::getBalance() const {
    return balance;
}

char Account::getType() const {
    return type;
}

// Function prototypes
void writeAccount();
void displayAccount(int);
void modifyAccount(int);
void deleteAccount(int);
void depositWithdraw(int, int);
void displayAll();

int main() {
    int choice;
    int num;

    do {
        cout << "\n\n\tBANK MANAGEMENT SYSTEM";
        cout << "\n1. Create New Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Balance Inquiry";
        cout << "\n5. All Account Holders List";
        cout << "\n6. Close An Account";
        cout << "\n7. Modify An Account";
        cout << "\n8. Exit";
        cout << "\nSelect Your Option (1-8): ";
        cin >> choice;

        switch (choice) {
        case 1:
            writeAccount();
            break;
        case 2:
            cout << "\nEnter Account Number: ";
            cin >> num;
            depositWithdraw(num, 1);
            break;
        case 3:
            cout << "\nEnter Account Number: ";
            cin >> num;
            depositWithdraw(num, 2);
            break;
        case 4:
            cout << "\nEnter Account Number: ";
            cin >> num;
            displayAccount(num);
            break;
        case 5:
            displayAll();
            break;
        case 6:
            cout << "\nEnter Account Number: ";
            cin >> num;
            deleteAccount(num);
            break;
        case 7:
            cout << "\nEnter Account Number: ";
            cin >> num;
            modifyAccount(num);
            break;
        case 8:
            cout << "\nThank you for using the Bank Management System!\n";
            break;
        default:
            cout << "\nInvalid Option!\n";
        }

    } while (choice != 8);

    return 0;
}

// Create new account
void writeAccount() {
    Account acc;
    ofstream outFile("accounts.dat", ios::binary | ios::app);
    acc.createAccount();
    outFile.write(reinterpret_cast<char*>(&acc), sizeof(Account));
    outFile.close();
}

// Display account details
void displayAccount(int n) {
    Account acc;
    bool found = false;
    ifstream inFile("accounts.dat", ios::binary);

    while (inFile.read(reinterpret_cast<char*>(&acc), sizeof(Account))) {
        if (acc.getAccNumber() == n) {
            acc.showAccount();
            found = true;
        }
    }
    inFile.close();
    if (!found)
        cout << "\nAccount Not Found.\n";
}

// Modify existing account
void modifyAccount(int n) {
    Account acc;
    bool found = false;
    fstream file("accounts.dat", ios::binary | ios::in | ios::out);

    while (!file.eof() && !found) {
        int pos = file.tellg();
        file.read(reinterpret_cast<char*>(&acc), sizeof(Account));
        if (acc.getAccNumber() == n) {
            acc.showAccount();
            cout << "\nEnter New Details:\n";
            acc.modify();
            file.seekp(pos);
            file.write(reinterpret_cast<char*>(&acc), sizeof(Account));
            cout << "\nAccount Updated.\n";
            found = true;
        }
    }
    file.close();
    if (!found)
        cout << "\nAccount Not Found.\n";
}

// Delete account
void deleteAccount(int n) {
    Account acc;
    ifstream inFile("accounts.dat", ios::binary);
    ofstream outFile("temp.dat", ios::binary);

    while (inFile.read(reinterpret_cast<char*>(&acc), sizeof(Account))) {
        if (acc.getAccNumber() != n)
            outFile.write(reinterpret_cast<char*>(&acc), sizeof(Account));
    }

    inFile.close();
    outFile.close();
    remove("accounts.dat");
    rename("temp.dat", "accounts.dat");

    cout << "\nAccount Deleted Successfully.\n";
}

// Deposit or Withdraw
void depositWithdraw(int n, int option) {
    Account acc;
    bool found = false;
    fstream file("accounts.dat", ios::binary | ios::in | ios::out);

    while (!file.eof() && !found) {
        int pos = file.tellg();
        file.read(reinterpret_cast<char*>(&acc), sizeof(Account));
        if (acc.getAccNumber() == n) {
            acc.showAccount();
            double amt;
            if (option == 1) {
                cout << "\nEnter amount to deposit: ";
                cin >> amt;
                acc.deposit(amt);
            } else {
                cout << "\nEnter amount to withdraw: ";
                cin >> amt;
                if (amt > acc.getBalance())
                    cout << "\nInsufficient balance.\n";
                else
                    acc.withdraw(amt);
            }

            file.seekp(pos);
            file.write(reinterpret_cast<char*>(&acc), sizeof(Account));
            cout << "\nTransaction Successful.\n";
            found = true;
        }
    }
    file.close();
    if (!found)
        cout << "\nAccount Not Found.\n";
}

// Display all accounts
void displayAll() {
    Account acc;
    ifstream inFile("accounts.dat", ios::binary);
    cout << "\n\n\t\tACCOUNT HOLDER LIST\n";
    cout << "===================================================\n";
    cout << "A/C No.   NAME           Type    Balance\n";
    cout << "===================================================\n";

    while (inFile.read(reinterpret_cast<char*>(&acc), sizeof(Account))) {
        cout << left << setw(10) << acc.getAccNumber()
             << setw(15) << acc.getType()
             << setw(10) << (acc.getType() == 'S' ? "Saving" : "Current")
             << fixed << setprecision(2) << acc.getBalance() << "\n";
    }
    inFile.close();
}
