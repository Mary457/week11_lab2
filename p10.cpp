#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix (n): ";
    cin >> n;

    vector<vector<int>> mat(n, vector<int>(n));

    cout << "Enter the matrix (" << n << " x " << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }

    // 1. Compute the magic sum (sum of first row)
    int magicSum = 0;
    for (int j = 0; j < n; j++) {
        magicSum += mat[0][j];
    }

    // 2. Check all rows
    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += mat[i][j];
        }
        if (rowSum != magicSum) {
            cout << "Not a magic square." << endl;
            return 0;
        }
    }

    // 3. Check all columns
    for (int j = 0; j < n; j++) {
        int colSum = 0;
        for (int i = 0; i < n; i++) {
            colSum += mat[i][j];
        }
        if (colSum != magicSum) {
            cout << "Not a magic square." << endl;
            return 0;
        }
    }

    // 4. Check main diagonal
    int diag1 = 0;
    for (int i = 0; i < n; i++) {
        diag1 += mat[i][i];
    }
    if (diag1 != magicSum) {
        cout << "Not a magic square." << endl;
        return 0;
    }

    // 5. Check secondary diagonal
    int diag2 = 0;
    for (int i = 0; i < n; i++) {
        diag2 += mat[i][n - 1 - i];
    }
    if (diag2 != magicSum) {
        cout << "Not a magic square." << endl;
        return 0;
    }

    // If all checks passed:
    cout << "It IS a magic square!" << endl;

    return 0;
}