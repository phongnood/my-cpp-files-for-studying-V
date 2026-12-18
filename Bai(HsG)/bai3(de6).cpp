#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 2e5+5;
long long a[200005];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    long long sum =0;
    vector<long long> pref(n+1,0);
    for (int i =0;i<n;i++) {
        cin>>a[i];
        sum+=a[i];
        pref[i+1]=sum;
    }
    map<long long, long long> m;
    long long res =-1;
    for (int r = k;r<=n;r++) {
        if (m.find(pref[r-k]) == m.end()) {
            m[pref[r-k]] = r-k;
        }
        if (m.find(pref[r]) != m.end()) {
            res = max(res, r - m[pref[r]]);
        }

    }
    cout<<res<<endl;
    return 0;
}
