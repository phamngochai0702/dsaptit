#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    bool dem[10]= {0};
    long long a[n];
    for (int i = 0; i < n; ++i) {
	cin>>a[i];
    while (a[i]) {
    	dem[a[i]%10] = 1;
    	a[i]/=10;
	}
}
	for (int i = 0;i<10;i++) if (dem[i] ==1) cout<<i<<" ";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        testCase();
        cout << "\n";
    }
    return 0;
}
