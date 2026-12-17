#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a[1000005];

int main() {
    int n, m, p1;
    ll s1, s2;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    cin >> m >> p1 >> s1 >> s2;
    a[p1] += s1;
    ll sum1 = 0, sum2 = 0;
    for (int i = 1; i < m; i++) sum1 += (ll)(m - i) * a[i];
    for (int i = m + 1; i <= n; i++) sum2 += (ll)(i - m) * a[i];
    ll mn = LLONG_MAX;
    int where = 1;
    for (int i = 1; i <= n; i++) {
        ll diff;
        if (i < m) {
            diff = llabs(sum1 + s2 * (m - i) - sum2);
        } else if (i > m) {
            diff = llabs(sum1 - (sum2 + s2 * (i - m)));
        } else {
            diff = llabs(sum1 - sum2);
        }
        if (diff < mn) {
            mn = diff;
            where = i;
        }
    }
    cout << where;
    return 0;
}