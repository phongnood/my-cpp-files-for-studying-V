#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[1000005];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    for (int i = 0;i<n;i++) {
        cin>>a[i];
    }
    long long res = 0;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
        res = max(res, sum);
        if (sum < 0) sum = 0;
    }
    cout << res;
    return 0;
}
