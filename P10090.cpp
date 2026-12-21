#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n, a, b;
        cin >> n >> a >> b;
        if (a < b) swap(a, b);
        ll ans = 0;
        ans += b / n + n * (1 + b / n) * (b / n) / 2;
        ans += (b + 1) * (a / n - b / n);
        ans += ((a + b) / n - a / n) * (a + b + 1) - ((a + b) / n + a / n + 1) * ((a + b) / n - a / n) / 2 * n;
        cout << ans << endl;
    }
    return 0;
}