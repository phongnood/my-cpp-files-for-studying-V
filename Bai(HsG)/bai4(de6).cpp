#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    string s;cin>>s;
    long long n =s.length();
    s = " "+s;
    long long ans =0;
    vector<long long>v(n+2,0);
    for (int i =n;i>=1;i--) {
        if (s[i]=='(') {
            int j = i+1+v[i+1];
            if (j<=n&&s[j]==')') {
                v[i] = v[i+1]+v[j+1]+2;
            }
            ans+=v[i];
        }
    }
    cout<<ans;
    return 0;
}
