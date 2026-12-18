#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long t[100005], w[100005];
long long n,k;
bool enough(long long T) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        if (T > w[i]) {
            sum += (T-w[i])/t[i];
            if (sum>= k) return true;
        }
    }
    return sum >= k;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    cin>>n>>k;
    long long ans = 0;
    long long l = 0;
    long long r = 2e18;
    for (int i = 0; i < n; i++) {
        cin>>t[i]>>w[i];
    }
    while (l<=r) {
        long long m = (l+r)/2;
        if (enough(m)) {
            ans = m;
            r=m-1;
        } else {
            l=m+1;
        }
    }
    cout << ans <<endl;
    return 0;
}
