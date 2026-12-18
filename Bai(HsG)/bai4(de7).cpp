#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(NULL);
    long long n,k;cin>>n>>k;
    queue<pair<long long, int>> q;
    for (int i =1;i<=n;i++) {
        long long val;cin>>val;
        q.push({val, i});
    }
    vector<long long>seq;
    while(!q.empty() && seq.size() <k) {
        pair<long long, int> tmp = q.front();
        long long val = tmp.first;
        int id = tmp.second;
        q.pop();
        seq.push_back(id);
        if (val - 1 > 0) q.push({val-1, id});
    }
    cout<<seq[k-1]<<endl;
    return 0;
}
