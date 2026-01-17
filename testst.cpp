#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
while(n--){
	stack<int> st;
	string s;
	cin>>s;
	int dem = 0;
	for(int i = 0;i<s.size();i++) if(s[i]=='('){
	st.push(++dem);
	cout<<dem<<" ";
    }
	else if(s[i]==')'){
	cout<<st.top()<<" ";
	st.pop();
    }
    cout<<endl;
}
return 0;
}