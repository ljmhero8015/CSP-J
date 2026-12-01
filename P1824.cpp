#include <bits/stdc++.h>
using namespace std;

int n, m;
int a[1000010];

bool check(int d) {
    int k = 0, last = -1000000000;
    for (int i = 1; i <= n; i++) {
        if (a[i]-last >= d) {
            k++;
            last = a[i];
        }
    }
    return k >= m;
}

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    int l = 0,r = 1000000000, ans, mid;
    while (l <= r) {
        mid = l + (r - l) / 2;
        if (check(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans;
    return 0;
}