#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[1000005];
long long total =0;
int main() {
    ios_base::sync_with_stdio();
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    for (int i =0;i<n;i++) {
        cin>>a[i];
        total+=a[i];
    }
    long long min_diff = 1e18;
    long long ways = 0;
    vector<long long>sum = {0};
    for (int i = 0;i<n;i++) {
        int sz = sum.size();
        for (int j =0;j<sz;j++) {
            sum.push_back(sum[j]+a[i]);
        }
    }
    for (int i =1;i<sum.size()-1;i++) {
        long long diff = abs(total - 2*(sum[i]));
        if (diff < min_diff) {
            min_diff = diff;
            ways =1;
        } else if (diff==min_diff) {
            ways++;
        }
    }
    cout << min_diff <<' '<<ways;
    return 0;
}
