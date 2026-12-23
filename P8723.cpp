#include <bits/stdc++.h>
using namespace std;

string changeRadix(int x, int y) {
    string now, ret;
    while (x > 0) {
        int add = x % y;
        if (add >= 10) now += add - 10 + 'A';
        else now += add + '0';
        x /= y;
    }
    int len = now.size();
    for (int i = 0; i <= len / 2; i++)
        ret += now[len - i - 1];
    return ret;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i < n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << changeRadix(i, n) << '*' << changeRadix(j, n) << '=' << changeRadix(i * j, n) << ' ';
        }
        cout << endl;
    }
    return 0;
}