#include <bits/stdc++.h>
using namespace std;

void preorder(int a[], int l, int r) {
    if (l > r) return;
    int mid = (l + r) / 2;
    preorder(a, l, mid - 1);
    preorder(a, mid + 1, r);
       cout << a[mid] << " ";
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[1005];
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a, a + n);
        preorder(a, 0, n - 1);
        cout << '\n';
    }
    return 0;
}
