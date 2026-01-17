#include<bits/stdc++.h>
using namespace std;

int V,E,s;
vector<vector<int>>G;
vector<bool> vs;
vector<int> trace; 

void bfs(int s){
	stack<int> st;
	st.push(s);
	vs[s]=true;
	while(!st.empty()){
		int u=st.top(); st.pop();
		
		for(int v:G[u]){
			if(!vs[v]){
				vs[v]=true;
				trace[v]=u;
				st.push(u);
				st.push(v);
				break;
			}
		}
	}
}

void print(int s, int t){
	if(!vs[t]){
		cout<<"No path";
		return;
	}
	vector<int> path;
	while(t!=0){
		path.push_back(t);
		t=trace[t];
	}
	for(int i=path.size()-1;i>=0;i--){
		cout<<path[i]<<" ";
	}
}

void solve(){
	cin>>V>>E>>s;
	G.clear(); G.resize(V+1);
	vs.clear(); vs.resize(V+1, false);
	trace.clear(); trace.resize(V+1, 0);
	for(int i=0;i<E;i++){
		int u,v;
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	bfs(s);
	for(int i=1;i<=V;i++){
		if(i==s) continue;
		print(s,i);
		cout<<"\n";
	}
}

int main(){
	ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    
    int t; 
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}