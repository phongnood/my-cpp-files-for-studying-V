#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long a1,b1;cin>>a1>>b1;
    long long a2,b2;cin>>a2>>b2;
    long long tmp1 = 1ll*(b1+b2)*2;
    long long tmp2 = 1ll*(a1+a2)*2;
    long long mintmp = max({min(b1,b2),min(a1,a2),min(a1,b2),min(a2,b1)});
    cout <<  tmp1 + tmp2 - 2*mintmp <<endl;
    return 0;
}
