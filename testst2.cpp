#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; // số test
    cin >> t;

    while (t--) {
        string s;
        cin >> s; // đọc biểu thức
        int n = s.size();

        // ans lưu kết quả thay thế cho từng ký tự
        vector<string> ans(n, "");

        stack<int> st; // lưu vị trí các dấu '(' chưa khép

        for (int i = 0; i < n; ++i) {
            if (s[i] == '(') {
                // gặp ngoặc mở -> đẩy vị trí vào stack
                st.push(i);
            } 
            else if (s[i] == ')') {
                if (!st.empty()) {
                    // có cặp hợp lệ -> lấy vị trí '(' gần nhất
                    int j = st.top();
                    st.pop();
                    ans[j] = "0"; // '(' -> 0
                    ans[i] = "1"; // ')' -> 1
                } 
                else {
                    // ngoặc ')' không có cặp
                    ans[i] = "-1";
                }
            }
            // nếu không phải ngoặc, giữ nguyên
        }

        // sau khi duyệt xong, các '(' còn lại là thừa
        while (!st.empty()) {
            ans[st.top()] = "-1";
            st.pop();
        }

        // In kết quả
        for (int i = 0; i < n; ++i) {
            if (ans[i] != "")
                cout << ans[i];
            else
                cout << s[i];
        }
        cout << '\n';
    }

    return 0;
}