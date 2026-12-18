#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cout.tie(NULL);
    cin.tie(nullptr);
    long long k;
    string s;
    if (!(cin>>k>>s)) return 0;
    vector<long long> m(k,0);
    long long cur_sum = 0;
    long long ans = 0;
    m[0] = 1;
    for (char c: s) {
        cur_sum = (cur_sum+(c-96))%k;
        ans += m[cur_sum];
        m[cur_sum]++;
    }
    cout << ans << endl;
    return 0;
}
