#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int k;cin>>k;
    int a[n],b[n];
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        b[i]= abs(a[i]-k);
    }
    sort(b,b+n);
    for (int i = 0; i < n; ++i) {
    	if(a[i]>=k) cout << b[i]+k<<" ";
    	else cout<<k-b[i]<<" ";
        }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int t;cin>>t;
    while (t--) {
        testCase();
        cout << "\n";
    }
    return 0;
}
