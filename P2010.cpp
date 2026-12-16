#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    int cnt = 0;
    for (int i = a; i <= b; i++) {
        bool flag = true; 
        int a[10];
        int tmp = i;
        int j = 0;
        while (tmp) {
            a[j++] = tmp % 10;
            tmp /= 10;
        }
        int month = a[4] * 10 + a[5];
        int day = a[6] * 10 + a[7];
        if (month > 12) continue;
        if (month <= 7 && month % 2 == 0 && day >= 31 || month >= 8 && month % 2 == 1 && day >= 31) continue; 
        for (int i = 0; i < 8; i++) {
            if (a[i] != a[8-i-1]) flag = false;
        }
        if (flag) cnt++;  
    }
    cout << cnt << endl;
    return 0;
}