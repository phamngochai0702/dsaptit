#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int min1 = INT_MAX;
    int min2;
    int a[n];
    for (int i = 0; i < n; ++i) cin>>a[i];
    for (int i = 0; i < n-1; ++i) {
    	for (int j = i+1; j < n; ++j){
    		if(abs(a[i]+a[j])<min1) {
			min1 =abs(a[i]+a[j]);
			min2 = a[i]+a[j];
		}
		}
	}
	cout<<min2;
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
