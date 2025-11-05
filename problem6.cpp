#include <iostream>
using namespace std;
int main() {
    int a,b;
    cout << "Enter the size of matrix n*m: "<<endl;
    cin >> a >> b;
    double n[a][b];
    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cin >> n[i][j];
        }
    }
    double avg = 0;

    for (int i = 0; i < a; i++) {
        avg = 0;
        for (int j = 0; j < b; j++) {
            avg += n[i][j];
        }
        cout << "Average of row "<<i<< " "<<avg/b << endl;
    }

}
