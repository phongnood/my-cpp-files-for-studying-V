#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long w[35];
long long res =1e18;
int n;
void solve(int i, long long a, long long b, long long c) {
    int empty = (a==0)+(b==0)+(c==0);
    if (n-i < empty) return;
    if (empty == 0 && max({a,b,c}) - min({a,b,c}) >= res) return;
    if (i==n) {
        if (a>0&&b>0&&c>0) {
            res = min(res,max({a,b,c}) - min({a,b,c}));
        }
        return;
    }
    solve(i+1,a+w[i],b,c);
    solve(i+1,a,b+w[i],c);
    solve(i+1,a,b,c+w[i]);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    cin>>n;
    for (int i = 0; i < n; i++) {
        cin>>w[i];
    }
    sort(w,w+n,greater<long long>());
    solve(0,0,0,0);
    cout<<res;
    return 0;
}
