#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, m;
int u[100010], v[100010];
ll ans;
int deg[10010]; // deg[i] 节点i的度数

int main() {
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        cin >> u[i] >> v[i];
        deg[u[i]]++;
        deg[v[i]]++;
    }
    for (int i = 1; i <= m; i++) {
        int x = u[i], y = v[i];
        ans += 2 * (deg[x] - 1) * (deg[y] - 1);
    }
    cout << ans << endl;
    return 0;
}