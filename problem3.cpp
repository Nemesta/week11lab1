#include <iostream>
using namespace std;
const int N = 4;
void multiplyMatrix(const double a[][N], const double b[][N], double c[][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = 0.0;
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

}

int main() {
    double a[N][N];
    double b[N][N];
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++){
                cin>>a[j][k];
            }
            cout << endl;
        }
    for (int j = 0; j < N; j++) {
        for (int k = 0; k < N; k++) {
            cin>>b[j][k];
        }
    }

    double c[N][N];
    multiplyMatrix(a, b, c);
}
