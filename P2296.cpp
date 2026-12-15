#include <bits/stdc++.h>
using namespace std;


vector<int> edg[10003], fedg[10003];
int out[10003];
bool vis[10003], f[10003];
int dis[10003];
queue<int> q;

void col(int p) {
    if (vis[p]) return ;
    vis[p] = 1;
    for (int i = 0; i < fedg[p].size(); i++) {
        int to = fedg[p][i];
        out[to]--;
        if (!out[to]) f[to] = 1;
        col(to);
    }
}

int main() {
    int n, m, s, t;
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        edg[u].push_back(v);
        fedg[v].push_back(u);
        out[u]++;
    }
    cin >> s >> t;
    col(t);
    f[t] = 1;
    if (!f[s]) {
        cout << -1;
        return 0;
    }
    memset(dis, 0x3f, sizeof(dis));
    q.push(s);
    dis[s] = 0;
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        for (int i = 0; i < edg[x].size(); i++) {
            int to = edg[x][i];
            if (!f[to]) continue;
            if (dis[to] > dis[x] + 1) {
                q.push(to);
                dis[to] = dis[x] + 1;
            }
        }
    }
    if (dis[t] <= 1e4) cout << dis[t];
    else cout << -1;
    return 0;
}