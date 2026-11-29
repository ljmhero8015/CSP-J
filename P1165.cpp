#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> s;
    stack<int> mx;
    int n;
    cin >> n;
    while (n--) {
        int op;
        cin >> op;
        if (op == 0) {
            int x;
            cin >> x;
            s.push(x);
            if (mx.empty() || x > mx.top()) {
                mx.push(x);
            }
        } else if (op == 1 && !s.empty()) {
            if (s.top() == mx.top()) {
                mx.pop();
            }
            s.pop();
        } else if (op == 2) {
            if (s.empty()) cout << 0 << endl;
            else cout << mx.top() << endl;
        }
    }
    return 0;
}