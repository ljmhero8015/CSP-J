#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using PLL = pair<ll, ll>;
const int MAXN = 1e6 + 10;

int a[110];
bool cmp(int a, int b) {
    return a > b;
}

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n * m; i++) cin >> a[i];
    int score = a[0];
    sort(a, a + n * m, cmp);
    int idx;
    for (int i = 0; i < n * m; i++) {
        if (a[i] == score) {
            idx = i + 1;
            break;
        }
    }
    int r = idx % m + 1, c = idx / n + 1;
    cout << c << " " << r;
    return 0;
}