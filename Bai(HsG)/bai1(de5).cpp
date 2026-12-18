#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6+5;
long long a[MAXN];
bool prime(long long n) {
    for (long long i = 2;i*i<=n;i++) {
        if(n%i==0) return false;
    }
    return n>1;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long a, b;
    cin >> a >> b;
    long long count = 0;
    if (a<=2&&2<=b) {
        for (long long i = 3; i <= b; i++) {
            if (i>2 && prime(i) && prime(2+i)) {
                count++;
            }
        }
    }
    cout << count;
    return 0;
}
