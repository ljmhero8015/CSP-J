#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
const ll MAXN = 100100;

struct Node {
    ll q;
    ll v, f;
} a[MAXN];
set<ll> S[MAXN];

int main() {
    int n, s;
    cin >> n >> s;
    int p = 1, t = 1, ans = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].q >> a[i].v;
        a[i].f = 0;
    }
    while (s >= 1 && s <= n) {
        if (!a[s].q) {
            t *= (-1);
            p += a[s].v;
        } else {
            if (p >= a[s].v && !a[s].f) {
                ans++;
                a[s].f = 1;
            }
        }
        if (S[s].count(s + p * t)) break;
        S[s].insert(s + p * t);
        s += p * t;
    }
    cout << ans << endl;
    return 0;
}