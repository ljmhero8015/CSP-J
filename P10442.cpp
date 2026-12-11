#include <bits/stdc++.h>
using namespace std;

int cnt1[33], cnt2[33];

int main() {
    string s, t;
    cin >> s >> t;
    for (int i = 0; i < s.size(); i++) {
        cnt1[s[i]-'a']++;
    }
    for (int i = 0; i < t.size(); i++) {
        cnt2[t[i]-'a']++;
    }
    int ans = 0;
    for (int i = 0; i < 26; i++) {
        ans += min(cnt1[i], cnt2[i]);
    }
    cout << ans;
    return 0;
}