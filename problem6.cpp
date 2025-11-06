#include <iostream>
using namespace std;

void averageOfRowinMatrix(int A[][100], int row, int col) {
    for (int i = 0; i < row; i++) {
        double sum = 0;
        for (int j = 0; j < col; j++) {
            sum += A[i][j];
        }
        double average = sum / col;
        cout << "Average of row " << i + 1 << " is " << average << endl;
    }
}

int main() {
    int row, col;
    int A[100][100];

    cout << "Enter number of rows and columns: ";
    cin >> row >> col;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> A[i][j];
        }
    }

    averageOfRowinMatrix(A, row, col);
    return 0;
}
