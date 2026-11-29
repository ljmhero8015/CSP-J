#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 10;

bool v[1010];

int main() {
    queue<int> q;
    int n, m;
    int ans = 0;
    cin >> m >> n;
    for (int i = 0, x; i < n; i++) {
    	cin >> x;
    	if (v[x]) continue;
    	else {
    		if (q.size() >= m) {
    			v[q.front()] = false;
    			q.pop();
			}
			q.push(x);
			v[x] = true;
			ans++;
		}
	}
	cout << ans;
    return 0;
}