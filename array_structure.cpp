bool arrayrev(long long a[], int n) { //kiểm tra mảng đối xứng
    for(int i = 0;i<n/2;i++) {
        if (a[i] != a[n-i-1]) {
            return false;
        }
    }
    return true;
}
int n,m,a[1005][1005]; //mảng 2 chiều
int vis[105][105];
int dx[1005], dy[1005];
void input() {
    cin>>n>>m;
    for (int i = 0;i<n;i++) {
        for (int j =0;j<m;j++) {
            cin>>a[i][j];
        }
    }
}

void loang(int i, int j) { //thuật toán loang (flood fill)
    vis[i][j] = 1;
    for (int k = 0;k<4;k++) {
        int i1 = i+dx[k], j1 = j+dy[k];
        if (i1 >= 0 && i1 < n && j1 >= 0 && j1<m && a[i1][j1] == 1 && vis[i1][j1] == 0) {
            loang(i1,j1);
        }
    }
}
int F[1005][1005];
int main() {
    input();
    /*int count = 0; //dem loang
    for(int i =0;i<n;i++) {
        for (int j = 0;j<n;j++) {
            if(a[i][j] == 1 && vis[i][j] == 0) {
                count++;
                loang(i,j);
                cout<<endl;
            }
        }
    }*/
    /*for(int i=1;i<=n;i++) { // quy hoạch động (algorithm)
        for (int j = 1;j<=m;j++) {
            F[i][j] = max(F[i-1][j], F[i][j-1]) + a[i][j];
        }
    }
    cout<<F[n][m]<<endl;*/
}