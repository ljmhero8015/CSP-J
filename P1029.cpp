#include <bits/stdc++.h>
using namespace std;

int gcd(int x, int y) {
    if (y == 0) return x;
    return gcd(y, x % y);
}

int main() {
    int x, y;
    int ans = 0;
    cin >> x >> y;
    for (int i = x; i <= y; i++) {
        if (x * y % i == 0 && gcd(i, x * y / i) == x) ans++;
    }
    cout << ans << endl;
    return 0;
}