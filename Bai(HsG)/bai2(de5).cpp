#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
const int MAXN = 1e6+5;
long long a[MAXN];
bool vowel(char c) {
    return c == 'u' || c == 'e' || c == 'o' || c == 'a' || c == 'i';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    long long ans = 0;
    for (int i = 0;i<s.length();i++) {
        if(!vowel(s[i])) {
            long long l = i, r = i;
            while (l>=0 && r<s.length() && s[l]==s[r]) {
                ans = max(ans, r - l + 1);
                l--;
                r++;
            }
        }
        long long l = i, r = i+1;
        while (l>=0 && r<s.length() && s[l]==s[r]) {
            ans = max(ans, r - l + 1);
            l--;
            r++;
        }
    }
    cout << ans <<endl;
    return 0;
}
