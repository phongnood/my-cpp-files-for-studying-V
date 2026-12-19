#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    string s;cin>>s;
    int ans =0;
    int n =s.length();
    for (int l = 0;l<n;l++) {
        int cnt[26] = {0};
        for (int r =l;r<n;r++) {
            int c = s[r] - 'a';
            int distinct =0;
            int MAX = 0;
            int atmax = 0;
            if (cnt[c]==0) cnt[c]++;
            cnt[c]++;
            if(cnt[c]>MAX) {
                MAX = cnt[c];
                atmax =1;
            } else if (cnt[c]==MAX) {
                atmax++;
            }
            if (atmax == distinct) {
                ans = max(ans,r-l+1);
            }
        }
    }
    cout<<ans;
    return 0;
}
