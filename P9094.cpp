#include <bits/stdc++.h>
using namespace std;

//d1黄色 d2蓝色 d3红色
int d1[1000010], d2[1000010], d3[1000010];

int main() {
    // 区间问题：前缀和 双指针 差分
    // l~r +v d[l]+v, d[r+1]-v
    // 差分：将区间修改变成两次单点修改
    int n, m;
    cin >> n >> m;
    for (int i = 1, l, r, k; i <= m; i++) {
        cin >> l >> r >> k;
        if (k == 1) {
            d1[l]++;
            d1[r+1]--;
        } else if (k == 2) {
            d2[l]++;
            d2[r+1]--;
        } else {
            d3[l]++;
            d3[r+1]--;
        }
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        d1[i] += d1[i-1];
        d2[i] += d2[i-1];
        d3[i] += d3[i-1];
        ans += (d1[i] > 0 && d2[i] > 0 && d3[i] == 0);
    }
    cout << ans << endl;
    return 0;
}