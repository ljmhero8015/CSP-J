#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int MAXN = 1e6 + 5;

int a[MAXN];

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        int tag = 0, cnt = 0;
        int ans = -1;
        for (int i = 1, opt, x; i <= m; i++) {
            cin >> opt >> x;
            if (opt == 1) {
                if (tag + a[x] <= 0) cnt++;
                a[x]++;
            }
            if (opt == 2) {
                cnt = n;
                if (tag + a[x] <= 0) cnt--;
                tag++;
                a[x]--;
            }
            if (cnt == n && ans == -1) ans = i;
        }
        cout << ans << '\n';
        for (int i = 1; i <= n; i++) {
            a[i] = 0;
        }
        tag = cnt = 0;
    }
    return 0;
}