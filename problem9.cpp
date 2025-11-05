#include <iostream>
using namespace std;
int main() {
    vector<int> v;
    int a;
    cin >> a;
    for (int i = 0; i < a; i++) {
        int b;
        cin >> b;
        if (b > 0) v.push_back(b);
    }
    int temp;
    for (int i = 0; i < v.size(); i++) {
        for (int j = 1; j < v.size(); j++) {
            if (v[j-1] > v[j]) {
                temp = v[j];
                v[j] = v[j-1];
                v[j-1] = temp;
            }
        }
    }
    for (int i = 0; i < v.size(); i++) {
        cout << v[i]<<" ";
    }

}
