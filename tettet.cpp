// testcases, nhap prefix, tinh
#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	while(n--) {
		string s;
		stack<int> st;
		cin>>s;
		for(int i = s.size()-1;i>=0;i--) {
			if(isdigit(s[i])) st.push(s[i]-'0');
			else {
				int a = st.top();st.pop();
				int b = st.top();st.pop();
				int c;
				if(s[i]=='+') c = a+b;
				else if	(s[i]=='-') c = a-b;	
				else if	(s[i]=='*') c = a*b;	
				else if	(s[i]=='/') c = a/b;	
				st.push(c);	
			}
		}
		cout<<st.top()<<endl;
	}
	return 0;
}