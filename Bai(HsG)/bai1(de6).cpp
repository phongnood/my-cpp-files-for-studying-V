#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

long long getsum(long long n) {
    long long sum = 0;
    while (n) {
        sum+=n%10;
        n/=10;
    }
    return sum;
}
const int maxN = 1e6;
int p[1000005];

void sangnt() { //sàng nguyên tố (eratostheness)
    //bước 1: coi tất cả các số từ 0 đến N là số nguyên tố
    for (int i = 0;i<=maxN;i++) {
        p[i] = 1;
    }
    //bước 2: sàng
    p[0] = 0; p[1] =0;
    for (int i = 2;i<=sqrt(maxN);i++) { // hoac long long i ; i * i <= maxN
        if (p[i]==1) {
            //sinh ra các bội của i <= maxN
            for(long long j = 1ll* i*i;j<=maxN;j+=i) {
                p[j] = 0;
            }
        }
    }
}
long long fact(long long n) {
    long long count =0;
    for (int i = 2;i<=sqrt(n);i++) {
        if (n%i==0) {
            count++;
            while (n%i==0) {
                n/=i;
            }
        }
    }
    if (n!=1) count++;
    return count;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    sangnt();
    long long l,r,k;cin>>l>>r>>k;
    long long count = 0;
    for (int i =l;i<=r;i++) {
        if (fact(i) ==k && p[getsum(i)]) count++;
    }
    cout <<count;
    return 0;
}
