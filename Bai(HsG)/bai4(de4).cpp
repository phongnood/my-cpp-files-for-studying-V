#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[100005];
long long pref[100005];
long long suff[100005];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    multiset<long long> s;
    long long n,m;cin>>n>>m;
    for (int i = 1;i<=n;i++) {
        cin>>a[i];
    }
    long long l = 1;
    for (int r=1;r<=n;r++) {
        s.insert(a[r]);
        while (*s.rbegin() - *s.begin() > m) {
            s.erase(s.find(a[l]));
            l++;
        }
        pref[r] = max(pref[r-1], r-l+1);
    }
    s.clear();
    long long r = n;
    for (int l = n;l>=1;l--) {
        s.insert(a[l]);
        while (*s.rbegin()-*s.begin() > m) {
            s.erase(s.find(a[r]));
            r--;
        }
        suff[l] = max(suff[l+1], r-l+1);
    }
    long long ans = 0;
    for(int i = 1;i<n;i++) {
        ans = max(ans, pref[i] + suff[i+1]);
    }
    cout << ans;
    return 0;
}
