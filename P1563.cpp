#include <bits/stdc++.h>
using namespace std;
using ll = long long; 
const int MAXN = 1e5 + 10;

struct Node {
	int head;
	string job;
} a[MAXN];

int main() {
	ll n, m; 
	ll cur = 0;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> a[i].head >> a[i].job; 
	} 
	for (int i = 1, op, s; i <= m; i++) {
		cin >> op >> s;
		if (a[cur].head == op) s *= -1;
		cur = (cur + n + s) % n;
	}
	cout << a[cur].job;
    return 0;
}