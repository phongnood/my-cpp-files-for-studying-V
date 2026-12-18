#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    string s;
    if (!(cin >> s)) return 0;
    unordered_map<long long, long long> m;
    long long cur_sum = 0;
    long long ans = 0;
    m[0] = 1;
    for (char c: s) {
        if (c == 'u' || c == 'e' || c == 'o' || c == 'a' || c == 'i') {
            cur_sum += 2;
        } else cur_sum -= 1;
        ans += m[cur_sum];
        m[cur_sum]++;
    }
    cout << ans << endl;
    return 0;
}
