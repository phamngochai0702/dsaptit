#include<bits/stdc++.h>
using namespace std;

int n;
int a[100];
void dau() {
	cin>>n;
	for (int i = 1;i<=n;i++) a[i] =0;
}
void sinh() {
	dau();
	bool het = 0;
	while(!het) {
	for(int i = 1;i<=n;i++)	cout<<a[i];
	cout<<"\n";
	int i = n;
	while (a[i]==1 && i>0) {
		a[i] =0;
		i--;
	}
	if (i ==0) het = 1;
	else a[i] = 1;
}
}
int main() {
	sinh();
	return 0;
}