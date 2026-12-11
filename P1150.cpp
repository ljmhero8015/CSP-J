#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    int ans = n;
    int butts = n;
    while (butts >= k) {
        int news = butts / k;
        ans += news;
        butts = butts % k + news;
    }
    cout << ans;
    return 0;
}