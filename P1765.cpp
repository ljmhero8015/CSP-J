#include<bits/stdc++.h>
using namespace std;

int num[26]={1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,4,1,2,3,1,2,3,4};

int main() {
    string s;
    int ans = 0;
    getline(cin,s);
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') ans += num[s[i]-'a'];
        if (s[i] == ' ') ans++;
    }
    cout << ans;
    return 0;
}