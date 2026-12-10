#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    while (n--) {
        int a0, a1, b0, b1;
        cin >> a0 >> a1 >> b0 >> b1;
        int p = a0 / a1;
        int q = b1 / b0;
        int ans = 0;
        for (int i = 1; 1LL * i * i <= b1; ++i) {
            if (b1 % i != 0) continue;
            if (i % a1 == 0 && __gcd(i / a1, p) == 1 && __gcd(b1 / i, q) == 1) {
                ans++;
            }
            int j = b1 / i;
            if (i == j) continue;
            if (j % a1 == 0 && __gcd(j / a1, p) == 1 && __gcd(b1 / j, q) == 1) {
                ans++;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}