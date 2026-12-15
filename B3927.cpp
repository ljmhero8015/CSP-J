#include <bits/stdc++.h>
using namespace std;

int n;
string s;
map<string, string> m; // 存储每个a语言单词对应的b语言单词
string ans;

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        string a, b;
        cin >> a >> b;
        m[a] = b;
    }
    cin >> s;
    s += '.';
    string tmp = "";
    for (char c : s) {
        if (c >= 'a' && c <= 'z') tmp += c;
        else {
            if (tmp != "") {
                if (m.count(tmp)) ans += m[tmp];
                else ans += "UNK";
                tmp = "";
            }
            ans += c;
        }
    }
    ans.pop_back();
    cout << ans << endl;
    return 0;
}