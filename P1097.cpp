#include <bits/stdc++.h>
using namespace std;
const int MAXX = 1.5e9;

map<int, int> m;

int main() {
    int n;
    cin >> n;
    for (int i = 0, x; i < n; i++) {
        cin >> x;
        m[x]++;
    }
    for (auto i : m) {
        cout << i.first << " " << i.second << endl;
    }
    return 0;
}