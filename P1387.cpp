#include <bits/stdc++.h>
using namespace std;

int f[205][205];

int main() {
    int n, m;
    int ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int x;
            cin >> x;
            f[i][j] = f[i-1][j] + f[i][j-1] - f[i-1][j-1] + x;
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int l = 0, r = min(n - i + 1, m - j + 1);
            while (l <= r) {
                int mid = (l + r) >> 1;
                int sum = f[i+mid-1][j+mid-1] - f[i-1][j+mid-1] - f[i+mid-1][j-1] + f[i-1][j-1];
                if (sum < mid * mid) r = mid - 1;
                else l = mid + 1;
            }
            ans = max(ans, r);
        }
    }
    cout << ans;
    return 0;
}