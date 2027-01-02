#include <bits/stdc++.h>
using namespace std;

//first: 乘客到达时间 second: 国籍
queue<pair<int, int>> q;
int cnt[100010];

int main() {
    int n;
    int ans = 0; //不同国家的个数
    cin >> n;
    for (int i = 1, t, k; i <= n; i++) {
        cin >> t >> k;
        for (int j = 1, x; j <= k; j++) {
            cin >> x;
            q.push({t, x});
            if (!cnt[x]) ans++;
            cnt[x]++;
        }
        while (!q.empty() && q.front().first <= t - 86400) {
            int x = q.front().second;
            cnt[x]--;
            if (!cnt[x]) ans--;
            q.pop();
        }
        cout << ans << endl;
    }
    return 0;
}