#include <bits/stdc++.h>
using namespace std;

int v[1010];

int main() {
    int n;
    cin >> n;
    int mx = 0;
    for (int i = 1; i <= n; i++) cin >> v[i];
    for (int i = 1; i < n; i++) {
    	for (int j = i + 1; j <= n; j++) {
    		if (__gcd(v[i], v[j]) == 1 && v[i] + v[j] > mx) mx = v[i] + v[j]; 
		}
	}
	cout << mx << endl;
    return 0;
}