#include <bits/stdc++.h>

using namespace std;
const int MOD = 1000000007;
// int a[1000005];
//variations: 
//vị trí đầu tiên: = x | >= x | > x
//vị trí cuối cùng = x | <= x | < x


// auto code: binary_search(bắt đầu, kết thúc, kết quả)
bool binary_search(int a[], int l, int r, int x) { // manual code //vất a[] đi cũng được
    while (l <= r) {
        int m = (l+r)/2; 
        if (a[m] == x) return true;
        else if (a[m] < x) r = m-1;
        else if (a[m] > x) l = m+1;
    }
    return false;
}
int pos1(int a[], int l, int r, int x) { // tìm vị trí đầu tiên bằng x
    int res = -1;
    while (l<=r) {
        int m = (l+r)/2;
        if (a[m]==x) {
            res = m; //lưu lại chỉ số thoả mãn
            r = m-1; // tiếp tục tìm ở nửa bên trái
        }
        else if (a[m]<x) {
            l = m+1;
        }
        else {
            r = m - 1;
        }
    }
    return res;
}
int pos2(int a[], int l, int r, int x) { // tìm vị trái cuối cùng bằng x
    int res = -1;
    while (l<=r) {
        int m = (l+r)/2;
        if (a[m]==x) {
            res = m; //lưu lại chỉ số thoả mãn
            l = m+1; // tiếp tục tìm ở nửa bên phải
        }
        else if (a[m]<x) {
            l = m+1;
        }
        else {
            r = m-1;
        }
    }
    return res;
}
int pos3(int a[], int l, int r, int x) { // tìm số lớn hơn (>) x(muốn nhỏ hơn (<) thì thay a[m] < x và chuyển r thành l tự suy)
    int res = -1;
    while (l <= r) {
        int m = (l+r)/2;
        if (a[m]>x) {
            res = m;
            r = m-1;
        }
        else {
            l=m+1;
        }
    }
    return res;
}
int pos4(int a[], int l, int r, int x) { // tìm số đầu tiên lớn hơn hoặc bằng X
    int res = -1;
    while (l<=r) {
        int m = (l+r)/2;
        if (a[m] >= x) {
            res = m;
            r = m-1;
        } else {
            l = m+1;
        }
    }
    return res;
}

// lower_bound : >=
// upper_bound : >
//tổng cặp: a[i] : k - a[i]
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    long long n = 10;
    int a[] = {1,2,3,4,5,7,8,8,9,7};

    return 0;
}
