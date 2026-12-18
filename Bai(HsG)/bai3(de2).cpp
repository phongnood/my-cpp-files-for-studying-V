#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
const int MOD = 1e9+7;
long long a[10000005];

int main() {
    ios_base::sync_with_stdio(false);
    cout.tie(NULL);
    cin.tie(nullptr);
    long long n,l,r;cin>>n>>l>>r;
    long long count = 0;
    for (int i = 0;i<n;i++) {
        cin>>a[i];
    }
    sort(a,a+n);
    for(int i = 0;i<n-1;i++) {
        long long low_val = l - a[i];
        long long high_val = r - a[i];
        auto lo = lower_bound(a+i+1,a+n,low_val);
        auto hi = upper_bound(a+i+1,a+n,high_val);
        count += (hi - lo);
    }
    cout <<  count << endl;
    return 0;
}
