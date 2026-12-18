#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[5];
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    for (int i = 1;i<=4;i++) {
        cin>>a[i];
    }
    long long q;cin>>q;
    while (q--) {
        int u,v;cin>>u>>v;
        long long ans = 1;
        for (int i = min(u,v);i<max(u,v);i++) {
            ans *= a[i];
        }
        cout << ans <<endl;
    }
    return 0;
}
