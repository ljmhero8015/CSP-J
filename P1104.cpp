#include <bits/stdc++.h>
using namespace std;

struct Stu {
    string s;
    int y, m, d;
    int num;
} stu[110];

bool cmp(Stu a, Stu b) {
    if (a.y != b.y) return a.y < b.y;
    if (a.m != b.m) return a.m < b.m;
    if (a.d != b.d) return a.d < b.d;
    return a.num > b.num;
}

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> stu[i].s >> stu[i].y >> stu[i].m >> stu[i].d;
        stu[i].num = i;
    }
    sort(stu + 1, stu + 1 + n, cmp);
    for (int i = 1; i <= n; i++) cout << stu[i].s << endl;
    return 0;
}