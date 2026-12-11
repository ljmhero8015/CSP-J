#include <bits/stdc++.h>
using namespace std;

int main() {
    int cash = 0, havent = 0, save = 0;
    for (int i = 1; i <= 12; i++) {
        int spend;
        cin >> spend;
        cash += 300;
        if (cash < spend) {
            havent = i;
            break;
        }
        cash -= spend;
        save += cash / 100 * 100;
        cash %= 100;
    }
    if (!havent) {
        double ans = save * 1.2 + cash;
        cout << ans;
    }
    else {
        cout << -havent;
    }
    return 0;
}