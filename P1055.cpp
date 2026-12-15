#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int cnt = 1;
    int sum = 0;
    int l = s.size() - 1;
    for (int i = 0; i < l; i++) {
        if (s[i] != '-') {
            sum += ((s[i]-48)*cnt) % 11;
            cnt++;
        }
    }
    sum %= 11;
    if (sum == 10) {
        if (s[l] == 'X') cout << "Right";
        else {
            for (int i = 0; i < l; i++) cout << s[i];
            cout << "X";
        }
    }
    else {
        if ((s[l]-48) == sum) cout << "Right";
        else {
            for (int i = 0; i < l; i++) cout << s[i];
            cout << sum;
        }
    }
    return 0;
}