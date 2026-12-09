#include <bits/stdc++.h>
using namespace std;

bitset<100000010> is_prime;
int primes[6000010], cnt = 0;

void GetPrime(int n) {
    is_prime.set(); 
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i <= n; i++) {
        if (is_prime[i]) {
            primes[cnt++] = i;
        }
        for (int j = 0; j < cnt && 1LL * i * primes[j] <= n; j++) {
            is_prime[i * primes[j]] = 0;
            if (i % primes[j] == 0) break;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, q;
    cin >> n >> q;
    GetPrime(n);
    while (q--) {
        int k;
        cin >> k;
        cout << primes[k-1] << "\n";
    }
    return 0;
}