#include<bits/stdc++.h>
using namespace std;
char n;
int k;
char a[100];
bool het = 0;
void init() {
	cin>>n>>k;
	for(int i = 1;i<= k;i++) a[i] ='A'-1+i;
}
void sinh() {
	int i = k;
	while(i>0 && a[i] ==n-k+i) i--;
	if (i==0) het = 1;
	else {
	a[i] ++;
	for(int j = i+1;j<=k;j++ ) a[j]=a[j-1]+1;
}
}
void in() {
	for(int i =1;i<=k;++i) cout<<a[i]<<" ";
	cout<<"\n";
}
int main() {
	init();
	while(!het)  {
		in();
		sinh();
	}
}
