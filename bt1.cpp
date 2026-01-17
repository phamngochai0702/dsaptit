#include <bits/stdc++.h>
using namespace std;
int main() {
int n;
cin>>n;
vector<int> a(n),b,c;
for(int &x:a) {
cin>>x; 
(x%2?c:b).push_back(x);
}
sort(b.begin(),b.end());
sort(c.rbegin(),c.rend());
int ib = 0, ic=0;
for(int x:a) cout<<(x%2?c[ic++]:b[ib++])<<" ";
}
