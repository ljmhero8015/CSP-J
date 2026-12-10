#include <bits/stdc++.h>
using namespace std;

int main() {
    int k;
    int sum = 0, a = 0, b = 1;
    cin >> k;
    for (int i = 1; i <= k; i++) {
        sum += b;
        a++;
        if (b == a) {  
            b++;
            a = 0;
        }
    }
    cout << sum << endl;
    return 0;
}