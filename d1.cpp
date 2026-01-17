#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string s;
        getline(cin, s);
        vector<int> mark(s.size(), 0);
        stack<int> st;
        for (int i = 0; i < (int)s.size(); i++) {
            if (s[i] == '(') st.push(i);
            else if (s[i] == ')') {
                if (!st.empty()) {
                    int j = st.top(); st.pop();
                    mark[j] = 1;
                    mark[i] = 2;
                } else mark[i] = -1;
            }
        }
        while (!st.empty()) {
            mark[st.top()] = -1;
            st.pop();
        }
        for (int i = 0; i < (int)s.size(); i++) {
            if (s[i] == '(' || s[i] == ')') {
                if (mark[i] == 1) cout << '0';
                else if (mark[i] == 2) cout << '1';
                else cout << "-1";
            } else cout << s[i];
        }
        cout << "\n";
    }
}