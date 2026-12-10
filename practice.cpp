#include <bits/stdc++.h>

#define endl '\n'

using namespace std;
const int MOD = 1000000007;
long long a[1005][1005];

bool prime(long long n) {
    for(long long i = 2;i*i<=n;i++) {
        if (n%i==0) return false;
    }
    return n>1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long n;cin>>n;
    long long v = 1;
    int t = 0, b = n - 1, l = 0, r = n - 1;
    while (v <= n * n) {
        for (int i = l;i <= r;i++) {
            a[t][i] = v;
            v++;
        }
        t++;
        for (int i = t;i <= b;i++) {
            a[i][r] = v;
            v++;
        }
        r--;
        for (int i = r;i >= l;i--) {
            a[b][i] = v;
            v++;
        }
        b--;
        for (int i = b;i >= t;i--) {
            a[i][l] = v;
            v++;
        }
        l++;
    }
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < n;j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
