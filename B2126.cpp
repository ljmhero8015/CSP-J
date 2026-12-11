#include <bits/stdc++.h>
using namespace std;

int main() {
    int k;
    string s;
    cin >> k >> s;
    int len = s.length();
    int cnt = 0;
    for (int i = 0; i < len; i++) {
        if (s[i] == s[i+1]) cnt++;
        else cnt = 1;
        if (cnt == k) {
            cout << s[i];
            return 0;
        }
    }
    cout << "No";
    return 0;
}