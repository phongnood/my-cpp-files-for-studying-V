#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const int MOD = 1e9 + 7;

bool check(long long r) {
    long long left = r/1000;
    long long right = r%1000;
    long long tmpabs = llabs(left - right);
    if (left == 0 || right == 0 || left == right) return false;
    if (r % tmpabs==0) {
        return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long l,r;cin>>l>>r;
    long long count = 0;
    long long sum = 0;
    vector<long long>v;
    for (long long i = l;i<=r;i++) {
        if(check(i)){
            v.push_back(i);
            count++;
        }
    }
    for (auto it = v.begin();it!=v.end();it++) {
        sum += *it;
    }
    cout << count << ' ' << sum <<endl;
    return 0;
}
