#include<bits/stdc++.h>
using namespace std;

char s[10];

int len(int n) {
	int weishu = 0;
	if (n < 0) {
		weishu += 1;
		n = -n;
	}
	if (n == 0) {
		return 1;
	}
	while (n > 0) {
		weishu++;
		n /= 10;
	}
	return weishu;
}

int main() { 
	int n,x,y;
	cin >> n;
	char op;
	while (n--) {
		cin >> s;
		if (s[0] == 'a' || s[0] == 'b' || s[0] == 'c') {
			op = s[0];
			cin >> x >> y;
		}
		else {
			x = 0;
			int len1 = strlen(s);
			for (int j = 0; j < len1; j++) {
				x = x * 10 + s[j] - '0';
			}
			cin >> y;
		}
		int lenx = len(x);
		int leny = len(y);
		if (op == 'a') {
			printf("%d+%d=%d\n",x,y,x+y);
			int lenans = lenx+leny+2+len(x+y);
			printf("%d\n",lenans);
		}
		if (op == 'b') {
			printf("%d-%d=%d\n",x,y,x-y);
			int lenans = lenx+leny+2+len(x-y);
			printf("%d\n",lenans);
		} 
		if (op == 'c') {
			printf("%d*%d=%d\n",x,y,x*y);
			int lenans = lenx+leny+2+len(x*y);
			printf("%d\n",lenans);
		}
	}
	return 0;
}