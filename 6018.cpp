#include <bits/stdc++.h>
using namespace std;

void testCase() {
    int n; cin >> n;
    vector<long long> a(n);
    for (auto &x : a) {
	cin>>x;
}
    sort(a.begin(),a.end());
    long long minn = a[0];
	long long maxx = a[n-1];
    vector<bool> b(maxx+1,0);
    for (auto &x : a) {
	b[x]=1;
}
int dem = 0;
for(long long i = minn;i<=maxx;i++)
{
	if(b[i]==0) dem++;
}
cout<<dem;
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
