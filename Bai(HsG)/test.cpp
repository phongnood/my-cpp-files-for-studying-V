#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
bool fact(long long n, long long k) {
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
    return count==k;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    cout << (!fact(30,2) ? "NO" : "YES");
    if (fact(30,2)) cout <<1;
    else cout<<0;
    return 0;
}
