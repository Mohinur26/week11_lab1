#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of NxN square matrix: ";
    cin >> n;
    int A[100][100], T[100][100];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }
    for (int i = 0; i <n; i++) {
        for (int j = 0; j < n; j++) {
            T[j][i] = A[i][j];
        }
    }
    cout << "\nTransposed matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << T[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
