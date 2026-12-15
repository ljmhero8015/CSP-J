#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;

int t[MAXN], cnt[MAXN];
queue<int> q;

int main() {
    int n, k;
    int ans = 0;
    cin >> n >> k;
    cnt[0] = true;
    q.push(0);
    while (!q.empty()) {
        int x = q.front();
        q.pop();
        ans = max(ans, t[x]);
        int y1 = (x + k) % n, y2 = (x + 1) % n;
        if (!cnt[y1]) {
            t[y1] = t[x] + 1, cnt[y1] = true;
            q.push(y1);
        }
        if (!cnt[y2]) {
            t[y2] = t[x] + 1, cnt[y2] = true;
            q.push(y2);
        }
    }
    cout << ans;
    return 0;
}