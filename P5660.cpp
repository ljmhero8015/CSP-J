#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    bitset<8> b(s);
    cout << b.count();
    return 0;
}