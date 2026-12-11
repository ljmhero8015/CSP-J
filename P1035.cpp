#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, i;
    double sum = 0;
    cin >> k;
    for (i = 1; sum <= k; i++) sum += 1.0 / i;
    cout << i - 1;
    return 0;
}