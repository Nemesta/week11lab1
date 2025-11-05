#include <iostream>
using namespace std;
int findMax(int arr[][100], int n, int m) {
    int max = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}
int main() {
    int a,b;
    cout << "enter number of rows: ";
    cin >> a;
    cout << "enter number of columns: ";
    cin >> b;
    int arr[a][100];
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            cin >> arr[i][j];
        }
    }
    cout << findMax(arr, b, a)<<endl;
    }


