#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    freopen("CPP.INP", "r", stdin);
    freopen("CPP.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long x,y,T; cin>>x>>y>>T;
    long long lcm1 = lcm(x,y);
    long long count = T/lcm1;
    cout << lcm1 << ' ' << count <<endl;
    return 0;
}
