#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[1000005];
long long cnt[100005];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    for (int i = 1;i<=n;i++) {
        cin>>a[i];
    }
    int l = 1;
    long long longg = 0;
    long long pos = 1;
    for (int r = 1;r<=n;r++) {
        cnt[a[r]]++;
        while (cnt[a[r]]>k) {
            cnt[a[l]]--;
            l++;
        }
        if (r-l+1 > longg) {
            longg = r-l+1;
            pos = l;
        }
    }
    cout<<longg <<  ' ' << pos <<endl;
    return 0;
}
