#include <bits/stdc++.h>
using namespace std;

bool isOp(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

string postToPre(const string &s) {
    stack<string> st;

    for (char c : s) {
        if (!isOp(c)) {
            st.push(string(1, c)); // operand
        }
        else {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();
            string expr = string(1, c) + op1 + op2;
            st.push(expr);
        }
    }

    return st.top();
}

int main() {
    string s;
    cin >> s;
    cout << postToPre(s);
}