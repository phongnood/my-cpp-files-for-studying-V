#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
string a[1000005];

bool luckynum(string n) {
    long long sum  = 0;
    for (char c: n) {
        sum += c-'0';
    }
    return sum%9==0;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n;cin>>n;
    for (int i = 0;i<n;i++) {
        cin>>a[i];
    }
    return 0;
}
