#include <bits/stdc++.h>
using namespace std;

int a[51];

int main() {
    int n, l, r;
    int cnt = 0;
    int b = 0, c = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> l >> r;
    for (int i = 1; i <= n; i++) {
        cnt += a[i];
    }
    if (cnt < n * l || cnt > n * r) {
        cout << "-1";
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        if (a[i] < l) b += (l - a[i]);
        if (a[i] > r) c += (a[i] - r);
    }
    cout << max(b, c);
    return 0;
}