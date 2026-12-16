#include <bits/stdc++.h>
using namespace std;

int a[1010]; 

int main() {
    int n;
    int sum = 0;
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n, greater<int>());
    for (int i = 0; i < n; i++) {
    	for (int j = 0; j <= i; j++) sum += a[j];
	}
	cout << sum << endl;
    return 0;
}