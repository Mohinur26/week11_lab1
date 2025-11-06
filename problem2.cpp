#include <iostream>
using namespace std;
const int N=4;
double sumMajorDiagonal(const double m[][N]) {
    double sum=0;
    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            if (i==j) {
                sum+=m[i][j];
            }
        }
    }
    return sum;
}
int main() {
    double m[N][N];
    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            cin>>m[i][j];
        }
    }
    cout << sumMajorDiagonal(m) << endl;
    return 0;
}