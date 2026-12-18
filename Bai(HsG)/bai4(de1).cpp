#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;
int main() {
    long long n;
    string s;
    if (!(cin>>n>>s)) return 0;
    vector<char> v;
    v.push_back(s[0]);
    for (int i = 1; i < (int)s.size();i++) {
        v.push_back(s[i]);
        int size = (int)v.size();
        if (size >= 3 && v[size-1] == v[size-2] && v[size-2] == v[size-3]) {
            v.pop_back();
            v.pop_back();
            v.pop_back();
        }
    }
    cout << v.size() <<endl;
    if (!v.empty()) {
        for(int i = 0;i<(int)v.size();i++) {
            cout << v[i];
        }
    }
    return 0;
}
