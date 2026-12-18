#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long a,b,c;cin>>a>>b>>c;
    long long count =0;
    for (int i = 1;i*a<c;i++) {
        int tmp = c - a*i;
        if (tmp%b==0) count++;
    }
    cout<<count;
    return 0;
}
