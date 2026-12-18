#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    long long x,y;cin>>x>>y;
    long long sum = 1ll*x*x + 1ll*y*y;
    long double rt = sqrt(sum);
    cout<<((long double)n= rt ? "YES\n" : "NO\n");
    cout<<fixed<<setprecision(6)<<rt<<endl;
    return 0;
}
