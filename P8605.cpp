#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 1e4 + 10;
const int MAXM = 1e6 + 10;

int d[MAXN], u[MAXM], v[MAXM];

int main() {
    int n, m;
    ll ans = 0;
    cin >> n >> m;
    memset(d, 0, sizeof(d));
    for (int i = 0; i < m; i++) {
        cin >> u[i] >> v[i];
        d[u[i]]++;
        d[v[i]]++;
    }
    for (int i = 0; i < m; i++) {
        if (d[u[i]] > 1 && d[v[i]] > 1) ans += (d[u[i]] - 1) * (d[v[i]] - 1) * 2;
    }
    cout << ans;
    return 0;
}