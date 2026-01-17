#include<bits/stdc++.h>
using namespace std;
int n,k,a[100005];
bool final = 0;
void init() {
	for(int i = 1;i<=n;i++) a[i]=0;
}
void sinh() {
	int i =n;
    while (i>0&& a[i]==1) {
		a[i]=0;
    	i--;
    }
    if(i==0) final = 1;
    else a[i]=1;
}
void xuat() {
	for (int i = 1;i<=n;i++) cout<<a[i]<<" ";
	cout<<endl;
}
bool lientiep() {
	int dem = 0;
	for(int i =1;i<=n;i++) {
		if(a[i]==0) if(a[i+1]==1)dem++;
		if (dem>=k) return 1;
	}
	return 0;
}
int main() {
cin>>n>>k;
init();
while(!final) {
if(lientiep()) xuat();
sinh();
}
return 0;
}