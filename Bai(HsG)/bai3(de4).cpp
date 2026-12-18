#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[300005];
long long rem[300005];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    for (int i = 0;i<n;i++) {
        cin>>a[i];
        rem[i] = ((a[i]%k)+k)%k;
    }
    sort(rem,rem+n);
    long long res = 0;
    long long count = 1;
    for (int i = 1;i<n;i++) {
        if (rem[i]==rem[i-1]) {
            count++;
        } else {
            res += count * (count-1)/2;
            count = 1;
        }
    }
    res += count*(count-1)/2;
    cout<<res;
    return 0;
}
