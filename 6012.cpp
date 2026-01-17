#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int k;cin>>k;
    vector<int> a(n);
    for (auto &x : a) cin>>x;
    sort(a.rbegin(),a.rend()); 
    for (int i = 0; i < k; ++i) cout<<a[i]<<" ";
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
