#include<bits/stdc++.h>
using namespace std;
int main() {
int p,q;
cin>>p>>q;
int hoi = p&q;
int tuyen = p|q;
int xxor = p^q;
int kt = (!p) |q;
int td = (p==q);
cout<<hoi<<" "<<tuyen<<" "<<xxor<<" "<<kt<<" "<<td;
return 0;
}
