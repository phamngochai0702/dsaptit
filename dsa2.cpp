#include<bits/stdc++.h>
using namespace std;
int main() {
string a,b;
cin>>a>>b;
int n = a.size();
string va="",hoac="",xxor="";
for(int i =0;i<n;i++) {
if(a[i]=='1'&&b[i]=='1')va+='1';
else va+='0';
if(a[i]=='1'||b[i]=='1')hoac+='1';
else hoac+='0';
if(a[i]!=b[i])xxor+='1';
else xxor+='0';
}
cout<<va<<endl<<hoac<<endl<<xxor;
return 0;
}
