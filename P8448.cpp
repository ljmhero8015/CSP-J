#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll k = 2; 
        int ans = 0;
        while (k * k * k <= n) {
            while (n % (k * k * k) == 0) {
                ans++;
                n /= (k * k * k);
            }
            k++;
        }
        cout << ans << endl;
    }
    return 0;
}