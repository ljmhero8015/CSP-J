#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2;
    int len1 = 1, len2 = 1;
    cin >> s1 >> s2;
    for (int i = 1; i <= min(s1.size(), s2.size()); i++) {
        if (s1.substr(0, i) == s2.substr(s2.size() - i, i)) len1 = i;
        if (s2.substr(0, i) == s1.substr(s1.size() - i, i)) len2 = i;
    }
    if (len1 > len2) cout << len1;
    else cout << len2;
    return 0;
}