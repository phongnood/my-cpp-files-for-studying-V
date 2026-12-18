#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6+5;
long long nck(long long n, long long k) {
    if(k<0 || k>n) return 0;
    if (k>n-k) k = n-k;
    long long res = 1;
    for (int i =1;i<=k;i++) {
        res = res *(n-i+1)/i;
    }
    return res%MOD;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    long long ans = 0;
    vector<long long>a(n);
    multiset<long long>m;
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++) {
        m.insert(a[i]);
        if (i >= k) m.erase(m.find(a[i-k]));
        if (i >= k-1) ans+=*m.rbegin()-*m.begin();
    }
    cout<<ans;
    return 0;
}
