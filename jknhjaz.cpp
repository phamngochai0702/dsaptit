#include<bits/stdc++.h>
using namespace std;
int t,n,a[1000],f[1000],maxx;

int main() {
	cin>>t;
	while(t--) {
		cin>>n;
		maxx=0;
		for (int i = 1;i<=n;i++) {
			cin>>a[i];
			f[i]=a[i];
		}
		for(int i = 1;i<=n;i++) {
			for(int j =1;j<i;j++) {
				if(a[j]<a[i]) f[i]=max(f[i],f[j]+a[i]);
			}
			maxx=max(maxx,f[i]);
		}
		cout<<maxx<<endl;
	}
}