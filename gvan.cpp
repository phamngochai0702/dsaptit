#include<bits/stdc++.h>
using namespace std;
int t;
string s,res;
stack<int> st;		
int main() {
	cin>>t;
	cin.ignore();
	while(t--) {
		getline(cin,s);
		res = s;
		for(int i = 0;i<s.size();i++) {
			if(s[i]=='(') {
				res[i] = '1';
				st.push(i); 
			}
			else if(s[i]==')') {
				if(!st.empty()) {
				st.pop();
				res[i]='0';
			   }
			   else res[i]='z';
			}
		}
		while(!st.empty()) {
			res[st.top()] = 'z';
			st.pop();
		}
		for(int i = 0;i<res.size();i++) {
			if(res[i]=='z') cout<<-1;
			else cout<<res[i];
		}
		cout<<endl;
	}
	return 0;
}


#include<bits/stdc++.h>
using namespace std;
int n, a[10003];
void in(int i) {
	if(i>n) return;
	in(2*i);
	cout<<a[i]<<" ";
	in(2*i+1);
}

int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		for(int i = 1;i<=n;i++) cin>>a[i];
		in(1);
		cout<<endl;
	}
}