#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 110;

ll n, p;
ll a[MAXN], b[MAXN], z[MAXN];

bool check(ll x) {
    ll tot = 0;
    for (int i = 1; i <= n; i++) {
        if (x > z[i]) tot += a[i] * z[i] + b[i] * (x - z[i]);
        else tot += a[i] * x;
    }
    return tot >= p;
}

int main() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> z[i] >> a[i] >> b[i];
    }
    ll l = 0, r = 1e12;
    while (l <= r) {
        ll mid = (l + r) >> 1;
        if (check(mid)) r = mid - 1;
        else l = mid + 1;
    }
    cout << l;
    return 0;
}