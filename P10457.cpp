#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int b[22];

int main() {
    deque<int> dq[22];
    int sum = 0;
    for (int i = 1; i <= 13; i++) {
        for (int j = 1; j <= 4; j++) {
            char x;
            cin >> x;
            if (x <= '9' && x >= '1') dq[i].push_back(x - '0');
            else if (x == '0') dq[i].push_back(10);
            else if (x == 'J') dq[i].push_back(11);
            else if (x == 'Q') dq[i].push_back(12);
            else if (x == 'K') dq[i].push_back(13);
            else if (x == 'A') dq[i].push_back(1);
        }
    }
    while (!dq[13].empty()) {
        int t = dq[13].front();
        dq[13].pop_front();
        while (t != 13) {
            b[t]++;
            if (b[t] >= 4) sum++;
            int p = dq[t].back();
            dq[t].pop_back();
            t = p;
        }
    }
    cout << sum;
    return 0;
}