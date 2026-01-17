#include <bits/stdc++.h>
using namespace std;

void testCase() {
    string s; cin >> s;
    stack<string> st;

    for (int i = s.length() - 1; i >= 0; --i) {
        char c = s[i];

        // Nếu là chữ / số → toán hạng
        if (isalnum(c)) {
            st.push(string(1, c));
        }
        // Nếu là toán tử
        else {
            string x = st.top(); st.pop();
            string y = st.top(); st.pop();
            string z = x + y + c;   // HẬU TỐ: operand1 operand2 operator
            st.push(z);
        }
    }

    cout << st.top();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    while (T--) {
        testCase();
        cout << "\n";
    }
}