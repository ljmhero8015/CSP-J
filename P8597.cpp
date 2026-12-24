#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    int l = a.size(), s = 0, i;
    for (i = 0; i < l; i++) {
        if (a[i] != b[i]) {
            a[i] = a[i] == 'o' ? '*' : 'o';
            a[i+1] = a[i+1] == 'o' ? '*' : 'o';
            s++;
        }
    }
    cout << s << endl;
    return 0;
}