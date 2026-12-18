#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;

int h[200005];

int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,d;cin>>n>>d;
    for (int i = 0;i<n;i++) {
        cin>>h[i];
    }
    long long team_count = 0;
    int r = 0;
    sort(h, h+n);
    for (int i = 0;i<n-2;i++) {
        long long tmp_short = h[i];
        if (r < 2 + i) {
            r = i + 2;
        }
        while ((r < n) && h[r] - tmp_short <= d) {
            r++;
        }
        long long tmp_count = r - i - 1;
        if (tmp_count >= 2) {
            long long div = (tmp_count * (tmp_count - 1)) / 2;
            team_count+=div;
        }
    }
    cout << team_count << endl;
    return 0;
}
