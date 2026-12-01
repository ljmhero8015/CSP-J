#include <bits/stdc++.h>
using namespace std;

int a[1000010];

bool cmp(int a, int b) {
    return a > b;
}

int main() {
    int n, q;
    int cnt = 0;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[++cnt];
        }
    }
    sort(a + 1, a + cnt + 1, cmp);
    while (q--) {
        int x;
        cin >> x;
        int ans = 0, l = 1, r = cnt;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (a[mid] < x) r = mid - 1;
            else {
                l = mid + 1;
                ans = mid;
            }
        }
        cout << min(ans, n) << "\n";
    }
    return 0;
}