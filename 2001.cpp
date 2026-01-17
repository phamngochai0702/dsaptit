#include <bits/stdc++.h>
using namespace std;
int x, a[100], ok;
void init() {
		for(int i = 0;i<x;i++) cin>>a[i];
		ok=1;
}
void res() {
	cout<<"[";
	for(int i =0;i<x;i++) {cout<<a[i];
	if(i<x-1) cout<<" ";}
	cout<<"]"<<endl;
}
void tiep() {
    if (x > 1) {       
        for (int i = 0; i < x - 1; i++) {
            a[i] = a[i] + a[i + 1]; 
        }
        x--;             
    } else ok = 0;          
}
int main() {
	int n;
	cin>>n;
	while(n--) {
		cin >> x;
        init();
        while(ok){
            res();
            tiep();
        }
        cout<<endl;
    }
}
