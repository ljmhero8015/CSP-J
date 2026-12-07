#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int t;
	cin >> t;
	while (t--) {
        ll a, b, c;
		cin >> a >> b >> c;
		ll k = __gcd(a, b);
		a /= k;
        b /= k;
		int num = ceil(double(c) / (double)(min(a, b) * 1.0));
		cout << num * (a + b)<< "\n";
	}
	return 0;
}