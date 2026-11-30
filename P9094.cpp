#include <iostream>
using namespace std;

int rd[1000001], y[1000001], b[1000001];

int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int l, r, k;
        cin >> l >> r >> k;
        if (k == 1) {
            y[l]++;
            y[r+1]--;
        } else if (k == 2) {
            b[l]++;
            b[r+1]--;
        } else {
            rd[l]++;
            rd[r+1]--;
        }
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        rd[i] += rd[i-1];
        y[i] += y[i-1];
        b[i] += b[i-1];
        if (rd[i] == 0 && y[i] > 0 && b[i] > 0) cnt++;
    }
    cout << cnt << endl;
    return 0;
}