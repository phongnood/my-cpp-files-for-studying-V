#include <bits/stdc++.h>

#define endl '\n'

using namespace std;
const int MOD = 1000000007;

long long S(long long n) {
    if (n==1) return 1;
    if (n==0) return 1;
    return n * S(n-1);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long n;cin>>n;
    cout << S(n) <<endl;
    return 0;
}
