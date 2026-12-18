#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 1e5 + 10;

int a[MAXN];

int main() {
    int n, d;
    cin >> n >> d;
    for (int i = 1; i < n; i++) {
        cin >> a[i];
    }
    int mn = INT_MAX;
    ll ans = 0, sum = 0;
    for (int i = 1, x; i < n; i++) {
        cin >> x;
        sum += a[i];
        mn = min(mn, x);
        if (sum > 0) {
            ans += (sum + d - 1) / d * mn;
            sum -= (sum + d - 1) / d * d;
        }
    }
    cout << ans << endl;
    return 0;
}