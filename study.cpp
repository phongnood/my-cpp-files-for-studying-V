#include <bits/stdc++.h>

#define endl '\n'

// int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
// int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
using namespace std;
const int MOD = 1000000007;
int a[10000005];
int b[10000005];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long n,m;cin>>n>>m;
    for (int i = 0;i<n;i++) cin>>a[i];
    for (int i = 0;i<m;i++) cin>>b[i];
    int i = 0,j = 0;
    while(i<n && j<m) {
        if (a[i] <= b[j]) {
            cout << a[i] << ' '; i++;
        } else {
            cout << b[j] <<' ';
            j++;
        }
    }
    while (i<n) {
        cout << a[i] << ' ';
        i++;
    }       
    while (j<m) {
        cout << b[j] << ' '; 
        j++;
    }
    return 0;
}