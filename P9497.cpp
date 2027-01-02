#include <bits/stdc++.h>
using namespace std;

int a[1010*1010];
//lower_bound(起点，终点，x): 在一个有序数组当中找第一个大于等于x的位置
//upper_bound(起点，终点，x): 在一个有序数组当中找第一个大于x的位置

int main() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n * n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + 1 + n * n);
    while (q--) {
        int v;
        cin >> v;
        int ans = n * n - (lower_bound(a + 1, a + 1 + n * n, v) - a) + 1;
        cout << min(ans, n) << endl;
    }
    return 0;
}