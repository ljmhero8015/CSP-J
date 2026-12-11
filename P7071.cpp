#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n % 2 == 1) {
    	cout << -1;
    	return 0;
	}
    for (int p = 23; p >= 1; p--) {
		if (n >= pow(2, p)) {
			cout << (int)pow(2, p) << " ";
			n -= pow(2, p);
		} 
	}
    return 0;
}