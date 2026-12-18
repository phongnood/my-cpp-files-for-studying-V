#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[500005];
long long ans[500005];

int main() {
    freopen("CPP.INP", "r", stdin);
    freopen("CPP.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    for (int i = 1;i<=n;i++) {
        cin>>a[i];
    }
    for (int i = 1;i<=n;i++) {
        int j = i-1;
        while (j>0 && a[j] <= a[i]) {
            j = ans[j];
        }
        ans[i] = j;
        cout << ans[i] << ' ';
    }
    return 0;
}
