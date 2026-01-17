#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    int a[n],b[n];
    for (int i = 0; i < n; ++i) {
    cin>>a[i];
    b[i]= a[i];
}
    sort(b,b+n); 
    int l= 1,r=n;
    for (int i = 0; i < n/2; ++i) {
    	if(a[i]==b[i])l++;
    	else break;}
    for (int i = 0; i < n/2; ++i) {
    	if(a[n-i-1]==b[n-i-1])r--;
    	else break;}
    	cout<<l<<" "<<r;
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
