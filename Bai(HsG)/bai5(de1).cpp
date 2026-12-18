#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long f[100];
void generate() {
    f[0] = 1;
    f[1] = 2;
    f[2] = 3;
    f[3] = 5;
    for (int i = 4;i<100;i++) {
        f[i] = f[i - 1] + f[i - 2];
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    int flag = 0;
    generate();
    if (k > f[n]) {
        cout << -1;
        return 0;
    }
    for (int i = 1;i<=n;i++) {
        int d = n-i;
        if (flag) {
            cout << '0';
            flag = 0;
        } else {
            if (k <= f[d]) {
                cout << '0';
                flag = 0;
            } else {
                cout << '1';
                flag = 1;
                k = k - f[d];
            }
        }
    }
    return 0;
}
