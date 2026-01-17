#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int k;cin>>k;
    vector<int> a(n);
    for (auto &x : a) cin>>x; 
	    for (auto &x : a) if(x == k) {cout<<"1";
	return;
}
cout<<"-1";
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
