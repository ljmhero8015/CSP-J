#include <bits/stdc++.h>
using namespace std;
using ll = long long; 

int main() {
    ll n;
    cin >> n;
    ll cnt = 0; 
    for (ll i = 2; i * i <= n; i++) {
    	if (n % i == 0) {
    		cnt = 0;
			while (n % i == 0) {
				cnt++;
				n /= i;
			} 
			if (cnt > 1) cout << i << "^" << cnt;
			else cout << i;
			if (n > 1) cout << " * "; 
		}
	}
	if (n > 1) cout << n;
    return 0;
}