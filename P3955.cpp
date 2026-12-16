#include <bits/stdc++.h>
using namespace std;

map<string, string> m;

string strmin(string x, string y) {
    if (x.size() < y.size()) return x;
    if (y.size() < x.size()) return y;
    for (int i = 0; i < x.size(); i++) {
        if (x[i] < y[i]) return x;
        if (y[i] < x[i]) return y;
    }
    return x;
}

int main() {
    int n, q;
    cin >> n >> q;
    while (n--) {
        string s;
        cin >> s;
        for (int j = 0; j < s.size(); j++) {
            if (m[s.substr(j)] == "") m[s.substr(j)] = s;
            else m[s.substr(j)] = strmin(m[s.substr(j)], s);
        }
    }
    while (q--) {
        int x;
        string s;
        cin >> x >> s;
        if (!m.count(s)) puts("-1");
        else cout << m[s] << '\n';
    }
    return 0;
}