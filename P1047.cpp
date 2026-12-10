#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e4 + 10;
bool trees[MAXN] = {false};

int main() {
    int l, m;
    cin >> l >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        for (int j = u; j <= v; j++) {
            trees[j] = true;
        }
    }
    int ans = 0;
    for (int i = 0; i <= l; i++) {
        if (!trees[i]) ans++;
    }
    cout << ans << endl;
    return 0;
}