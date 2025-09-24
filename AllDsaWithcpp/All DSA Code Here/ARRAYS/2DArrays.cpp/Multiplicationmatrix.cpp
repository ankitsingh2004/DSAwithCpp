#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int m, n;
    cout << "enter the  no. of Rows of 1st Matrix :";
    cin >> m;
    cout << "enter the no. of columns of the 1st matrix:";
    cin >> n;
    int p, q;
    cout << "enter the no. of rows of the 2nd matrix :";
    cin >> p;
    cout << "enter the no. of columns of the 2nd matrix :";
    cin >> q;
    if (n == p)
    {

        cout << "enter the 1st matrix : ";
        int a[m][n];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }

        cout << "enter the elements of the 2nd matrix :";
        int b[p][q];
        for (int i = 0; i < p; i++)
        {
            for (int j = 0; j < q; j++)
            {
                cin >> b[i][j];
            }
        }
        int res[m][q];
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                // Multiplication
                res[i][j] = 0;
                for (int k = 0; k < p; k++)
                {
                    res[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        cout << endl;
        // Print the matrix
        // cout<<"The multiplication of the 2 matrices is = : ";
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                cout << res[i][j] << " ";
            }
            cout << endl;
        }
    }
    else
    { // n!=p
        cout << "The matrix cannot be multiply";
    }
}