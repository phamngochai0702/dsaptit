#include<bits/stdc++.h>
using namespace std;
int n, a[10005];
 
 void levelOrder(){
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        if(u > n) continue;

        cout << a[u] << " ";

        if(u * 2 <= n) q.push(u * 2);
        if(u * 2 + 1 <= n) q.push(u * 2 + 1);
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        for(int i = 1;i<=n;i++) cin>>a[i];
        levelOrder();
        cout<<endl;
    }
}