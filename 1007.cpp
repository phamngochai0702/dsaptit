#include <iostream>
#include <math.h>
 
using namespace std;
 
int N;
 
string a[100009];
 
int main(){
	int u;cin>>u;
	while(u--) {
    cin >> N;
    int n = 2;
    a[0] = "A";
    a[1] = "B";
    int k = 0;
    while (a[k].length() < N){
        a[n++] = a[k] + "A";
        a[n++] = a[k] + "B";
        k++;
    }
    for (int i = k; i < n; i++)
        cout << a[i] << " ";
        cout<<endl;
        }
}
