#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long a[100005];
bool prime(long long n) {
    for (int i =2;i<=sqrt(n);i++) {
        if(n%i==0) return false;
    }
    return n>1;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    long long count =0;
    long long cntmax =0;
    for (int i =0;i<n;i++) {
        if(prime(a[i])) {
            cntmax = max(cntmax,count);
            count =0;
        } else {
            count++;
        }
    }
    cout<<cntmax;
    return 0;
}
