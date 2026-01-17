#include <bits/stdc++.h>
using namespace std;
int n, a[10000];

void preorder(int a[], int l, int r) {
    if (l >= r) return;
    int mid = (l + r) / 2;
    cout << a[mid] << " ";
    preorder(a, mid + 1, r);
    preorder(a, l, mid);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++)
            cin >> a[i];
        sort(a, a + n);
        reverse(a, a + n);
        preorder(a, 0, n);
        cout << '\n';
    }
    return 0;
}
