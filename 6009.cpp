#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int k; cin>>k;
    int dem = 0;
    long long a[n];
    for (int i = 0; i < n; ++i) cin>>a[i];
    for (int i = 0; i < n-1; ++i) {
    	for (int j = 1; j < n; ++j){
    		if((a[i]+a[j])==k) dem++;
		}
	}
	cout<<dem-1;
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
