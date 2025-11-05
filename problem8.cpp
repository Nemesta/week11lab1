#include <vector>
#include <iostream>
using namespace std;
int main() {
    vector<int> v;
    int a;
    cin >> a;
    for (int i = 0; i < a; i++) {
        int b;
        cin >> b;
        v.push_back(b);
    }
    int min = v[0], max = v[0], avg=0;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] > max) max = v[i];
        if (v[i] < min) min = v[i];
        avg += v[i];
    }
    cout <<"Minimum=" << min << endl;
    cout <<"Maximum=" << max << endl;
    cout <<"Avg=" << float(avg/a) << endl;

}
