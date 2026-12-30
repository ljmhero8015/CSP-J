#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, m;
int g[50][50];
bool vis[50];
ll ans;

void f(int u, ll sum) {
    ans = max(ans, sum);
    for (int i = 1; i <= n; i++) {
        if (g[u][i] != -1 && !vis[i]) {
            vis[i] = true;
            f(i, sum + g[u][i]);
            vis[i] = false;
        }
    }
}

int main() {
    cin >> n >> m;
    memset(g, -1, sizeof(g));
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u][v] = w;
        g[v][u] = w;
    }
    for (int i = 1; i <= n; i++) {
        vis[i] = true;
        f(i, 0);
        vis[i] = false;
    }
    cout << ans;
    return 0;
}