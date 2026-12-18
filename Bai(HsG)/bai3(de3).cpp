#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int MOD = 1e9 + 7;
long long a[10000005];

int main() {
    freopen("CPP.INP", "r", stdin);
    freopen("CPP.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,l,r;cin>>n>>l>>r;
    long long count = 0;
    for (int i = 0;i<n;i++) {
        cin>>a[i];
    }
    sort(a,a+n);
    for (int i = 0;i<n-1;i++) {
        long long low = l - a[i];
        long long high = r - a[i];
        auto lo = lower_bound(a+i+1,a+n,low);
        auto hi = upper_bound(a+i+1,a+n,high);
        count += (hi - lo);
    }
    cout << count <<endl;
    return 0;
}
