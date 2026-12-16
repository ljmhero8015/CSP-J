#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using PLL = pair<ll, ll>;
const int MAXN = 1e5 + 10;

int a[MAXN]; 

int main() {
	int n, x;
	ll sum = 0;
	cin >> n >> x;
	for (int i = 0; i < n; i++) cin >> a[i];
	for (int i = 0; i < n; i++) {
		if (a[i] + a[i-1] > x) {
			int tmp = a[i] + a[i-1] - x;
			sum += tmp;
			a[i] -= tmp; 
		}
	} 
	cout << sum << endl;
	return 0;
}
