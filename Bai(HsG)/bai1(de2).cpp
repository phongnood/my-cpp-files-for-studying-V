#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long a,b,T;cin>>a>>b>>T;
    long long tmp1 = lcm(a,b);
    long long count = T/tmp1;
    cout << tmp1 <<  ' ' << count <<endl;
    return 0;
}
