#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    cin.ignore();
    while (T--) {
        string s;
        getline(cin, s);
        int n = s.size();
        string res = s;
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
                res[i] = '1';
            }
            else if (s[i] == ')') {
                if (!st.empty()) {
                    st.pop();
                    res[i] = '0';
                } else {
                    res[i] = '#'; 
                }
            }
        }
        while (!st.empty()) {
            res[st.top()] = '#'; 
            st.pop();
        }
        for (char c : res) {
            if (c == '#') cout << "-1";
            else cout << c;
        }
        cout << '\n';
    }
    return 0;
}