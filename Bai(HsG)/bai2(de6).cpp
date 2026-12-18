// #include <bits/stdc++.h>

// using namespace std;
// const int MOD = 1e9 + 7;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(nullptr);
//     cout.tie(NULL);
//     string s,t;cin>>s>>t;
//     long long cnt =0;
//     int loop = s.length();
//     vector<int> p(loop);
//     for (int i =0;i<loop;i++) cin>>p[i];
//     for(int k =0;k<loop;k++) {
//         s[p[k]-1]='.';
//         int i = 0,j=0;
//         while (i<s.length() && j<t.length()) {
//             if (s[i]==t[j]) j++;
//             i++;
//         }
//         if(j<t.length()) break;
//         cnt++;
//     }
//     cout<<cnt<<endl;
//     return 0;
// }



//-----------------subtask 3------------------------//
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
long long thu[100005];
string s,t;
bool flag(long long k) {
    int i = 0,j = 0;
    while(i<s.length() && j<t.length()) {
        if (thu[i] >= k && s[i]==t[j]) j++;
        i++;
    }
    return j == t.length();
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    cin>>s>>t;
    int n = s.length(), m = t.length();
    vector<int>v(n);
    for(int i =0;i<n;i++) {
        cin>>v[i];
        thu[v[i]-1] = i;
    }
    long long ans =0;
    int l = 0, r = n -m;
    while (l<=r) {
        int m = (l+r)/2;
        if (flag(m)) {
            ans = m;
            l = m+1;
        } else {
            r = m -1;
        }
    }
    cout<<ans;
    return 0;
}
