#include <bits/stdc++.h>
using namespace std;

int n;
const int MAXN = 1e4 + 10;
int a[MAXN];
int mx;
int cnt = 1;

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        if (a[i]+1 == a[i+1]) {
            cnt++;
        }
        else {
            if (cnt > mx) {
                mx = cnt;
            }
            cnt = 1;
        }
        if (cnt > mx) {
            mx = cnt;
        }
    }
    cout << mx;
    return 0;
}