#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    if(!std::getline(cin,s)) return 0;
    string t;
    for(char c: s) if(!isspace((unsigned char)c)) t.push_back(c);
    int n = t.size();
    int ans = 0;
    for(int i=0;i<n;i++){
        vector<char> st;
        int cnt = 0;
        for(int j=i;j<n;j++){
            char c = t[j];
            if(c=='(' || c=='['){
                st.push_back(c);
                if(c=='[') cnt++;
            } else if(c==')' || c==']'){
                if(st.empty()){ break; }
                char top = st.back();
                if((top=='(' && c==')') || (top=='[' && c==']')){
                    st.pop_back();
                } else break;
            } else break;
            if(st.empty()) ans = max(ans,cnt);
        }
    }
    cout<<ans<<"\n";
    return 0;
}
