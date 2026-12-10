#include <bits/stdc++.h>

#define endl '\n'

using namespace std;
const int MOD = 1000000007;
long long a[1000005];

long long binpow(long long a, long long b, long long c) { //luy thua nhi phan (de quy) (OlogN) (cách 1)
    if (b==0) return 1;
    long long x = binpow(a,b /2,c);
    if (b%2==0) return (x%c)*(x%c)%c;
    else return x*x*a%c;
}
long long binpow2(long long a, long long b, long long c) { //cách 2
    long long res = 1;
    a%=c;
    while (b) {
        if(b%2==1){
            res*=a;
            res%=c;
        }
        a*=a;
        a%=c;
        b/=2;
    }
    return res;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    return 0;
}