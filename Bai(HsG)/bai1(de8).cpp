#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6;
long long prime[1000005];
void sang() {
    for (int i = 0;i<=MAXN;i++){
        prime[i]=1;
    }
    prime[0]=0;prime[1]=0;
    for (int i = 2;i<=sqrt(MAXN);i++) {
        if (prime[i]==1){
            for (long long j = 1ll*i*i;j<=MAXN;j+=i) {
                prime[j] = 0;
            }
        }
    }
}
long long getsum(long long n) {
    long long sum = 0;
    while (n) {
        sum+=n%10;
        n/=10;
    }
    return sum;
}

bool rev(long long n, long long d) {
    long long ori = n;
    long long rev = 0;
    while (n) {
        rev = rev*10 +n%10;
        n/=10;
    }
    return abs(ori-rev)%d == 0;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    sang();
    long long k,d;cin>>k>>d;
    long long count = 0;
    for (int i = 1;i<=k;i++) {
        if(prime[getsum(i)] && rev(i,d)) count++;
    }
    cout<<count;
    return 0;
}
