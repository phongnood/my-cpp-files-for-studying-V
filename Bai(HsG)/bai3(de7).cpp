#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    string s;cin>>s;
    long long ans = 0;
    for (char c = 'a'; c<='z';c++) {
        long long l = 0;
        long long diff = 0;
        for (int r =0 ;r<n;r++) {
            if (s[r] != c) diff++;
            while (diff>k) {
                if(s[l]!=c) diff--;
                l++;
            }
            ans = max(ans, r-l+1);
        }
    }
    cout<<ans;
    return 0;
}
