#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int m;cin>>m;
    map<int, int> mp;
    int a[n];
    int b[m];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        mp[a[i]]++;
    }
            for (int i = 0; i < m; ++i) {
        cin >> b[i];
        mp[b[i]]++;
    }
    int maxx = max(a[n-1],b[m-1]);
    for (int i = 0; i <= maxx; ++i) {
        if (mp[i] >0) {
            cout << i << " ";
        }
    }
    cout<<endl;
    for (int i = 0; i <= maxx; ++i) {
        if (mp[i] == 2) {
            cout << i << " ";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int T ;cin>>T;
    while (T--) {
        testCase();
        cout << "\n";
    }
    return 0;
}
