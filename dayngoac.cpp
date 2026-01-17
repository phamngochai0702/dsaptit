#include<bits/stdc++.h>
using namespace std;
int t,dem,maxx;
string s;
stack<int>st;

int main() {
	cin>>t;
	while(t--) {
		maxx=0;
		cin>>s;
		st.push(-1);
		for(int i = 0;i<s.size();i++) {
			dem = 0;
			if(s[i]=='(') st.push(i);
			else if(s[i]==')') {
				if (!st.empty()) {
					st.pop();
					dem = i-st.top();
				}
				else st.push(i);
			}
			maxx=max(maxx,dem);
		}
		cout<<maxx<<endl;
	}
}
