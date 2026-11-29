#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll n;
    ll sum = 0, ans = 0;
    cin >> n;
    for (int i = 1, x; i <= n; i++) {
        cin >> x;
        sum += x;
        if (sum > 0 && i != 1) ans += sum;
    }
    cout << ans;
    return 0;
}