#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    vector<long long> a(n);
    for (auto &x : a) cin>>x;
    sort(a.begin(),a.end()); 
    long long min1 = a[0];
    long long min2= -1;
    for (int i = 1;i<a.size();i++) if(a[i]!=min1) {
	min2= a[i];
	break;}
    if(min1<min2)cout<<min1<<" "<<min2;
    else cout<<"-1";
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
