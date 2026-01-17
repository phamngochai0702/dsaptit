#include<bits/stdc++.h>
using namespace std;
int t,n,a[1000];

void in(int a[],int l,int r) {
	int mid = (l+r)/2;
	if(l>=r) return;
	cout<<a[mid]<<" ";
	in(a,mid+1,r);
	in(a,l,mid);
}

int main() {
	cin>>t;
	while(t--) {
		cin>>n;
		for(int i = 0;i<n;i++) cin>>a[i];
	    sort(a,a+n);
	    reverse(a,a+n);
	    in(a,0,n);
	    cout<<endl;
	}
}