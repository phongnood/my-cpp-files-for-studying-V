#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int MOD = 1e9 + 7;
long long a[1000005];
bool cmp(long long x, long long y) {
    return llabs(x) < llabs(y);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    string s;getline(cin,s);
    transform(s.begin(),s.end(),s.begin(),::toupper);
    cout<< s<<endl;
    transform(s.begin(),s.end(),s.begin(),::tolower);
    cout<<s<<endl;
    return 0;
}
