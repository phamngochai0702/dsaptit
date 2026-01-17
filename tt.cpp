#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;cin>>n;
    int m;cin>>m;
    int a[n+1] ;
    int b[m+1] ;
    int c[100003];
    for(int i = 0;i<n;i++) cin>>a[i];
    for(int i = 0;i<m;i++) cin>>b[i];
    int q;
    int p = m+n;
    if (m>n) q=m;
    else q=n;
     a[n] = b[m] = INT_MAX;
    int i = 0, j = 0, k = 0;
    for (int k = 0; k < n + m; k++) {
        if (a[i] <= b[j])
            c[k] = a[i++];
        else
            c[k] = b[j++];
    }
    for(int i = 0;i<p;i++) cout<<c[i]<<" ";
    return 0;
}