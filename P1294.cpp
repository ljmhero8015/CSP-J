#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1010;

int g[MAXN][MAXN];
bool vis[MAXN];
int MAXD = 0;
int n;

void dfs(int st, int sum) {
    MAXD = max(MAXD, sum); 
    for (int i = 1; i <= n; i++) {
        if (g[st][i] && !vis[i]) {
            vis[i] = 1;
            dfs(i, sum + g[st][i]);
            vis[i] = 0;
        }
    }
}

int main() {
    int m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        g[x][y] = z;
        g[y][x] = z;
    }
    for (int i = 1; i <= n; i++) {
        vis[i] = 1;
        dfs(i, 0);
        vis[i] = 0;
    }
    cout << MAXD << endl;
    return 0;
}