#include <iostream>
using namespace std;
int n, a[100];
bool ok = 1;
void Init() {
	for (int i = 1;i<=n;i++) a[i]=0;
}

void Result() {
	for(int i = 1;i<=n;i++) cout<<a[i]<<" ";
	cout<<endl;
}

void Next() {
	int i = n;
	while (a[i] ==1){ 
	a[i]=0;
	i--;
	}
	a[i]=1;
	if(i == 0) ok = 0;
	} 	
	
int main() {
	cin>>n;
	Init();
	while(ok) {
		Result();
		Next();
	}
}