#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    freopen("CPP.INP", "r", stdin);
    freopen("CPP.OUT", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long m;
    string s;
    if(!(cin>>m>>s)) return 0;
    vector<long long>v(m,0);
    long long sum = 0;
    long long ans = 0;
    v[0] = 1;
    for (char c: s) {
        sum = (sum+(c-96))%m;
        ans += v[sum];
        v[sum]++;
    }
    cout << ans <<endl;
    return 0;
}
