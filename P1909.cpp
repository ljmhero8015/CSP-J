#include <bits/stdc++.h>
using namespace std;

int n;
struct rec {
    int x, y;
} arr[4];

int main() {
    cin >> n;
    for (int i = 1; i <= 3; i++) {
        cin >> arr[i].x >> arr[i].y;
    }
    int a = ceil(1.0 * n / arr[1].x) * arr[1].y;
    int b = ceil(1.0 * n / arr[2].x) * arr[2].y;
    int c = ceil(1.0 * n / arr[3].x) * arr[3].y;
    int mn = min(a, min(b, c));
    cout << mn;
    return 0;
}