#include <iostream>
using namespace std;

int main() {
    int m, n, p, q;

    cout << "Enter the number of rows and columns for the first matrix: ";
    cin >> m >> n;

    cout << "Enter the number of rows and columns for the second matrix: ";
    cin >> p >> q;

    if (n != p) {
        cout << "Matrix multiplication is not possible. Number of columns in the first matrix must be equal to the number of rows in the second matrix." << endl;
        return 1;
    }

    
    int firstMatrix[m][n];
    cout << "Enter the elements of the first matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> firstMatrix[i][j];
        }
    }

   
    int secondMatrix[p][q];
    cout << "Enter the elements of the second matrix:" << endl;
    for (int i = 0; i < p; i++) {
        for (int j = 0; j < q; j++) {
            cin >> secondMatrix[i][j];
        }
    }

    
    int resultMatrix[m][q] = {0};

    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            for (int k = 0; k < n; k++) {
                resultMatrix[i][j] += firstMatrix[i][k] * secondMatrix[k][j];
            }
        }
    }

    cout << "Resultant Matrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            cout << resultMatrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}