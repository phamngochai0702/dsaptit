#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int m;cin>>m;
    vector<long long> a(n),b(m);
    for (auto &x : a) cin>>x;
	for (auto &x : b) cin>>x;
    sort(a.rbegin(),a.rend()); 
    sort(b.begin(),b.end());
    long long tich = 0;
	tich = a[0]*b[0];
    cout<<tich;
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
