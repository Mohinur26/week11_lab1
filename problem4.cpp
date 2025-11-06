#include <iostream>
using namespace std;
int findMax(int arr[][100], int n, int m) {
    int max = arr[0][0];
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    cout<<"maximum element is "<<max<<endl;
    return max;
}
int main() {
    int n, m;
    cout << "Enter the number of rows and columns of matrix: ";
    cin >> n >> m;
    int arr[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    findMax(arr, n, m);
    return 0;
}