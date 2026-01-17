#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    int n,k; cin>>n>>k;
    vector<int>a(n); for(int &x:a) cin>>x;
    sort(a.begin(),a.end());
    vector<int> idx(k);
    iota(idx.begin(),idx.end(),0);
    bool first = true;
    
    while(true){
    	if(!first) cout<<'\n';
    	first = false;
        for(int i=0;i<k;i++) cout<<a[idx[i]]<<(i==k-1?"":" ");
        int i=k-1;
        while(i>=0 && idx[i]==n-k+i) i--;
        if(i<0) break;
        idx[i]++;
        for(int j=i+1;j<k;j++) idx[j]=idx[j-1]+1;
    }
}

