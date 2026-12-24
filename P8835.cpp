#include <iostream>
using namespace std;

string UpperToLower(string s) {
    int l = s.size();
    for (int i = 0; i < l; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
    }
    return s;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        string s1, s2;
        int ans = 0;
        cin >> n >> m >> s1 >> s2;
        s1 = UpperToLower(s1);
        s2 = UpperToLower(s2);
        int l2 = s2.size(), l1 = s1.size();
        for (int i = 0; i < l2; i++) {
            if (s2.substr(i, l1) == s1) ans++;
        }
        cout << ans << endl; 
    }
    return 0;
}