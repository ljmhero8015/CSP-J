#include <bits/stdc++.h>
using namespace std;

int main() {
    int mx = 8, mxi = 0;
    for (int i = 1; i <= 7; i++) {
        int a, b;
        cin >> a >> b;
        if (mx < a + b) {
            mx = a + b;
            mxi = i;
        }
    }
    cout << mxi;
    return 0;
}