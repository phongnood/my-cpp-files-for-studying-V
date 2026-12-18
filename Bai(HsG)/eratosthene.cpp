#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6+5;
long long a[MAXN];
long long prime[MAXN];
void sang() {
    for (int i =0;i<MAXN;i++) {
        prime[i] = 1;
    }
    prime[0] = 0;prime[1]=0;
    for (int i = 2;i<=sqrt(MAXN);i++) {
        if (prime[i]==1) {
            for (long long j = 1ll*i*i;j<=MAXN;j+=i ) {
                prime[j] = 0;
            }
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    sang();
    long long l,r;cin>>l>>r;
    for (int i = l;i<=r;i++){
        if (prime[i]==0) cout<< i <<' ';
    }
    return 0;
}
