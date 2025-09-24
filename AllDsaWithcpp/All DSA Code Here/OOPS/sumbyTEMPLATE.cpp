#include <iostream>
using namespace std;

template<typename T, int size>
T arraySum(T (&arr)[size]) {
    T sum = 0;
    for (int i = 0; i < size; ++i) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int intArr[] = {1, 3, 4, 5, 6};
    double doubleArr[] = {1.1, 3.3, 4.4, 5.5, 6.6};

    cout << "Sum of integer array: " << arraySum(intArr) << endl;
    cout << "Sum of double array: " << arraySum(doubleArr) << endl;

    return 0;
}
