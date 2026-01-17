#include <iostream>
#include <stack>
#include <sstream>
#include <vector>
using namespace std;

long long evalPostfix(const vector<string>& tokens) {
    stack<long long> st;
    for (const string& token : tokens) {
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            long long b = st.top(); st.pop();
            long long a = st.top(); st.pop();
            if (token == "+") st.push(a + b);
            else if (token == "-") st.push(a - b);
            else if (token == "*") st.push(a * b);
            else st.push(a / b);
        } else {
            st.push(stoll(token));
        }
    }
    return st.top();
}

long long evalPrefix(const vector<string>& tokens) {
    stack<long long> st;
    for (int i = tokens.size() - 1; i >= 0; --i) {
        const string& token = tokens[i];
        if (token == "+" || token == "-" || token == "*" || token == "/") {
            long long a = st.top(); st.pop();
            long long b = st.top(); st.pop();
            if (token == "+") st.push(a + b);
            else if (token == "-") st.push(a - b);
            else if (token == "*") st.push(a * b);
            else st.push(a / b);
        } else {
            st.push(stoll(token));
        }
    }
    return st.top();
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        cin.ignore();
        string line;
        getline(cin, line);
        stringstream ss(line);
        vector<string> tokens;
        string token;
        while (ss >> token) tokens.push_back(token);
        if (tokens[0] == "+" || tokens[0] == "-" || tokens[0] == "*" || tokens[0] == "/")
            cout << evalPrefix(tokens) << endl;
        else
            cout << evalPostfix(tokens) << endl;
    }
    return 0;
}