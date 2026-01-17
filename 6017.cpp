#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int m;cin>>m;
    vector<long long> a(n),b(m),c;
    for (auto &x : a) {
	cin>>x;
	c.push_back(x);
}
    for (auto &x : b) {
	cin>>x;
	c.push_back(x);
}
    sort(c.begin(),c.end());
    for (auto &x : c) {
	cout<<x<<" ";
}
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
