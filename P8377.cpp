#include <bits/stdc++.h>
using namespace std;

int fib[10000050]; 

int main() {
    int t;
	cin >> t;
	fib[1] = 1;
	fib[2] = 1;
	for (int i = 3; i <= 10000010; i++) {
		fib[i] = (fib[i-1] + fib[i-2]) % 9;
	} 
	for (int i = 1; i <= 10000010; i++) {
		fib[i] = (fib[i] + fib[i-1]) % 9; 
	} 
	while (t--) {
		int n;
		cin >> n;
		cout << fib[n] << endl;
	}
    return 0;
}