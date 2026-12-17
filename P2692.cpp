#include <bits/stdc++.h>
using namespace std;

int ma[5001][5001];
bool h[5001];

int main() {
    int n, m, b, g;
    int ans = 0;
    cin >> n >> m >> b >> g;
    for (int i = 1, x, y; i <= b; i++) {
        cin >> x >> y;
        for (int j = x; j <= y; j++)
            h[j] = 1;
    }
    for (int i = 1, x, y; i <= g; i++) {
        cin >> x >> y;
        for (int j = 1; j <= n; j++) {
            if (!h[j]) {
                for (int w = x; w <= y; w++) {
                    ma[j][w] = 1;
                }
                    
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        if (!h[i]) {
            for (int j = 1; j <= m; j++) {
                if (!ma[i][j]) ans++;
            }
        }
    }
    cout << n * m - ans << '\n';
    return 0;
}