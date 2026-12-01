#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll n, m;
ll a[1000010];

bool check(ll h) {
    ll sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += max(ll(0), a[i]-h);
    }
    return sum >= m;
}

int main() {
    ll ans = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ll l = 0, r = 400010;
    while(l <= r) {
        ll mid = l + (r - l) / 2;
        if (check(mid)) {
            ans = mid;
            l = mid + 1;
        } else r = mid - 1;
    }
    cout << ans;
    return 0;
}