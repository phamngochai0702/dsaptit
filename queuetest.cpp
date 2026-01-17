#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    queue<int> q;
    cin>>n;
    int a[n],b[100005];
    fill(b, b + 100005, 0);
    for(int i = 0;i<n;i++) {
        cin>>a[i];
        if(b[a[i]]==0) {
            q.push(a[i]);
            b[a[i]] =1;
        }
    }  
    int k;cin>>k;
    int dem,canpop;
    if(q.size()>k){
        dem = k;
        canpop = q.size()-k;
        for(int i = 0;i<canpop;i++)q.pop();
    }
    else dem = q.size(); 
    for(int i = 0;i<dem;i++) {
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}