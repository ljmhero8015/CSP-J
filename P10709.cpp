#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 2e5 + 9;

ll a[MAXN];

int main() {
    ll n;
    ll ans = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
    	cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    int p = ceil(n * 1.0 / 2);
    for (int i = n, j = 1; j <= p; i--, j++) {
    	if (a[i] < 0) break;
    	ans += a[i];
    }
    cout << ans;
    return 0;
}