#include <bits/stdc++.h>
using namespace std;

int w[51], b[51], r[51];
string s;

int check(char c, int m) {
    int tot = 0;
    for (int i = 0; i < m; i++) {
        if (s[i] != c) tot++;
    }
    return tot;
}

int main() {
    int n, m;
    int ans = INT_MAX;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> s;
        w[i] = w[i-1] + check('W', m);
        b[i] = b[i-1] + check('B', m);
        r[i] = r[i-1] + check('R', m);
    }
    for (int i = 1; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            ans = min(ans, w[i] + b[j] - b[i] + r[n] - r[j]);
        }
    }
    cout << ans;
    return 0;
}