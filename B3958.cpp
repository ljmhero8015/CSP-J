#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;

ull t;

int main() {
    cin >> t;
    while (t--) {
        string a, b;
        cin >> a >> b;
        if (a.size() < b.size()) {
            swap(a, b);
        }
        int la = a.length();
        int lb = b.length();
        if (la - lb > 1) {
            cout << "not similar" << endl;
            continue;
        }
        if (la - lb == 1) {
            int ans = 0;
            bool flag = false;
            for (int i = 0; i < lb; i++) {
                if (a[i+ans] != b[i]) ans = 1;
                if (ans && a[i+ans] != b[i]) {
                    cout << "not similar" << endl;
                    flag = true;
                    break;
                }
            }
            if (flag == false) cout << "similar" << endl;
        }
        if (la == lb){
            int sum = 0;
            for (int i = 0; i < la; i++) {
                if (a[i] != b[i]) sum++;
            }
            if (sum <= 1) cout << "similar" << endl;
            else cout << "not similar" << endl;
        }
    }
    return 0;
}