#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6+5;
long long a[MAXN];
long long diff[MAXN];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long count = 0;
    long long n,m;cin>>n>>m;
    for (int i =0;i<n;i++) {
        cin>>a[i];
    }
    sort(a,a+n);
    for (int i = 0;i<m;i++) {
        long long t,r;cin>>t>>r;
        long long L = t-r;
        long long R = t+r;
        long long left = lower_bound(a,a+n,L) - a;
        long long right = upper_bound(a,a+n,R) - a-1;
        if (left <= right) {
            diff[left]++;
            diff[right+1]--;
        }
    }
    long long ccount =0;
    for (int i =0;i<n;i++) {
        ccount += diff[i];
        if (ccount > 0) {
            count++;
        }
    }
    cout<<count<<endl;
    return 0;
}
