#include <bits/stdc++.h>
using namespace std;
using ll = long long; 
const int MAXN = 1e6 + 10;

int n, b, cnt;
int p[MAXN];

int main() {
	cin >> n;
	for (int i = 2; i <= MAXN; i++) {
		if (p[i] == 0) {
			for (int j = i; j <= MAXN; j += i) p[j]++;
		}
	}
	for (int i = 1; i <= n; i++) {
		int x;
		cin >> x;
		if (p[x] == 2) cout << 1 << endl;
		else cout << 0 << endl;
	}
    return 0;
}