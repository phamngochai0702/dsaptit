#include <bits/stdc++.h>
using namespace std;

/*
    Hàm binarySearchFloor:
    - Input: m?ng a (dã s?p x?p tang d?n, không trùng), s? ph?n t? n, giá tr? x
    - Output: ch? s? (0-based) c?a ph?n t? l?n nh?t <= x, ho?c -1 n?u không t?n t?i
    - Dùng chia d? tr? (divide & conquer) d?ng d? quy: m?i l?n c?t m?ng làm 2 n?a.
*/
int binarySearchFloor(const vector<long long>& a, int l, int r, long long x) {
    if (l > r) return -1; // không còn ph?n t?

    int mid = l + (r - l) / 2;

    if (a[mid] == x) {
        // N?u a[mid] == x thì dây chính là floor(x)
        return mid;
    }
    else if (a[mid] < x) {
        // a[mid] nh? hon x: dây có th? là ?ng viên,
        // nhung ta ph?i ki?m tra n?a ph?i d? tìm ph?n t? l?n hon nhung v?n <= x
        int ans = binarySearchFloor(a, mid + 1, r, x);
        return (ans == -1 ? mid : ans);
    }
    else {
        // a[mid] > x: floor(x) ch? có th? n?m bên trái
        return binarySearchFloor(a, l, mid - 1, x);
    }
}

void solveTest() {
    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    // M?ng dã du?c d?m b?o s?p x?p tang d?n theo d? bài.

    int idx = binarySearchFloor(a, 0, n - 1, x);

    cout << idx << "\n"; // In ra v? trí (0-based) ho?c -1 n?u không có
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T; // s? b? test
    while (T--) {
        solveTest();
    }
    return 0;
}

