#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Node {
    ll val;
    int c4, c7;
};
queue<Node> q;

int main() {
    ll n;
    cin >> n;
    q.push({0, 0, 0});
    while (!q.empty()) {
        Node cur = q.front();
        q.pop();
        if (cur.val >= n && cur.c4 == cur.c7 && cur.val > 0) {
            cout << cur.val << "\n";
            return 0;
        }
        if (cur.val > 1000000000LL) continue;
        q.push({cur.val * 10 + 4, cur.c4 + 1, cur.c7});
        q.push({cur.val * 10 + 7, cur.c4, cur.c7 + 1});
    }
    return 0;
}