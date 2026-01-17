#include <bits/stdc++.h>
using namespace std;

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}

bool isRightAssociative(char c) {
    return c == '^';
}

string infixToPostfix(string s) {
    stack<char> st;
    string res = "";

    for (char c : s) {
        if (isalnum(c)) {
            res += c;
        }
        else if (c == '(') {
            st.push(c);
        }
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                res += st.top(); 
                st.pop();
            }
            st.pop();  // bỏ '('
        }
        else {
            // c là toán tử
            while (!st.empty() && 
                  ((prec(st.top()) > prec(c)) ||
                   (prec(st.top()) == prec(c) && !isRightAssociative(c))) &&
                   st.top() != '(') 
            {
                res += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty()) {
        res += st.top();
        st.pop();
    }

    return res;
}

string infixToPrefix(string s) {
    // Bước 1: đảo chuỗi
    reverse(s.begin(), s.end());

    // Bước 2: đổi ngoặc
    for (char &c : s) {
        if (c == '(') c = ')';
        else if (c == ')') c = '(';
    }

    // Bước 3: chuyển thành postfix
    string postfix = infixToPostfix(s);

    // Bước 4: đảo postfix → prefix
    reverse(postfix.begin(), postfix.end());
    return postfix;
}

int main() {
    string s;
    cin >> s;
    cout << infixToPrefix(s);
}