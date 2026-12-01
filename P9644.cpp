#include <bits/stdc++.h>
using namespace std;

int n, k;
string s;

bool check(int x) {
    int p = 0;
    for (int i = 0; i <= n; i++) {
        if (s[i] == '1') {
            p = i;
            break;
        }
    }
    int cnt = 0;
    while (p <= n) {
        p += x;
        cnt++;
        if (p > n) break;
        while (s[p] == '0') p++;
    }
    if (cnt <= k) return true;
    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;
        cin >> s;
        s = " " + s;
        int l = 1;
        int r = n / k + 1;
        while (l < r) {
            int mid = (l + r) >> 1;
            if (check(mid)) r = mid;
            else l = mid + 1;
        }
        cout << l << endl;
    }
    return 0;
}