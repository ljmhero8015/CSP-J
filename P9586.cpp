#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int c1, c2, c3, d1, d2, d3;
        cin >> c1 >> c2 >> c3 >> d1 >> d2 >> d3;
        if (c1 > d2) cout << "C" << endl;
        else if (c3 > d1) cout << "C" << endl;
        else if (d3 > c1) cout << "D" << endl;
        else if (d1 - c3 > c2) cout << "D" << endl;
        else cout << "E" << endl;
    }
    return 0;
}