#include<bits/stdc++.h>
using namespace std;

int main() { 
	int n,m;
	cin >> n >> m;
	int x = n / m;
	int y = n % m;
	for (int i = 0; i < m - y; i++) {
		cout << x << " ";
	}
	for (int i = 0; i < y; i++) {
		cout << x + 1 << " ";
	}
	return 0;
}