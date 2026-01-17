#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n),b(n);
    for (int i = 0; i < n; i++) {
	cin >> a[i];
	b[i]=a[i];
}
sort(b.begin(),b.end());
    for (int i = 0; i < n - 1; i++) {
    	int dem = 0;
        for (int j = 1; j < n; j++) {
            if (a[j-1] > a[j]) swap(a[j], a[j-1]);
        }
        cout << "Buoc " << i + 1 << ": ";
        for (int k = 0; k < n; k++) {
            cout << a[k];
            if (k != n - 1) cout << ' ';
        }
        cout << '\n';
       for (int i = 0; i < n; i++) if(a[i]==b[i]) dem++;
       if(dem==n) break;
    }
    return 0;
}

