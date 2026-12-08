#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 2e6 + 5;

ll a[MAXN];

int main() {
    ll n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ll v = a[1];
    for (int i = 2; i <= n; i++) {
        v = __gcd(v, a[i]);
    }
    if (v % 2 == 1) cout << -1;
    else cout << v / 2;
    return 0;
}