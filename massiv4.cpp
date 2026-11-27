#include <iostream>
using namespace std;

int main() {
    int M, N;
    cout << "Enter M and N (up to 50): ";
    cin >> M >> N;
    
    int a[50][50];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cin >> a[i][j];
        }
    }

    int MaxRowSum = 0;
    int MaxRowIdx = 0;

    cout << "\nRow sums:\n";
    for (int i = 0; i < M; i++) {
        int rowSum = 0;
        for (int j = 0; j < N; j++) {
            rowSum += a[i][j];
        }
        cout << "Row " << i << ": " << rowSum << '\n';
        if (i == 0 || rowSum > MaxRowSum) {
            MaxRowSum = rowSum;
            MaxRowIdx = i;
        }
    }
    cout << "Row with max sum: " << MaxRowIdx << " (sum = " << MaxRowSum << ")\n";

    cout << "\nColumn sums:\n";
    for (int j = 0; j < N; j++) {
        int colSum = 0;
        for (int i = 0; i < M; i++) {
            colSum += a[i][j];
        }
        cout << "Col " << j << ": " << colSum << '\n';
    }

    int trans[50][50];
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            trans[j][i] = a[i][j];
        }
    }

    cout << "\nTransposed matrix:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << trans[i][j] << ' ';
        }
        cout << '\n';
    }

    cout << "\nSaddle points:\n";
    bool foundSaddle = false;

    for (int i = 0; i < M; i++) {
        int minInRow = a[i][0];
        for (int j = 1; j < N; j++) {
            if (a[i][j] < minInRow) {
                minInRow = a[i][j];
            }
        }

        for (int j = 0; j < N; j++) {
            if (a[i][j] == minInRow) {
                bool isMaxInCol = true;
                for (int k = 0; k < M; k++) {
                    if (a[k][j] > a[i][j]) {
                        isMaxInCol = false;
                        break;
                    }
                }
                if (isMaxInCol) {
                    cout << "Value: " << a[i][j] << " at [" << i << "][" << j << "]\n";
                    foundSaddle = true;
                }
            }
        }
    }

    if (!foundSaddle) {
        cout << "No saddle point found.\n";
    }

    return 0;
}