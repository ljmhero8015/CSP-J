#include <bits/stdc++.h>
using namespace std;
using ll = long long; 
const int MAXN = 1e6 + 10;

int p[MAXN];

int main() {
    int n, b;
    int cnt = 0;
	cin >> n >> b;
	for (int i = 2; i <= n; i++) {
		if (p[i] == 0) {
			for (int j = i; j <= n; j += i) p[j] = i;
		}
	} 
	for (int i = 2; i <= n; i++) {
		if (p[i] <= b) cnt++;
	}
	cout << cnt + 1;
    return 0;
}