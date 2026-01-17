#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int k; cin >> k;
    vector<pair<int,int>> v;
    for (int i = 0; i < n; ++i) {
        int x; cin >> x;
        v.push_back({abs(x - k), x});
    }
    sort(v.begin(), v.end()); 
    for (auto &p : v) cout << p.second << " ";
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
