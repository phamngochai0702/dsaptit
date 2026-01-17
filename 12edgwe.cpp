#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    long long n = s.size();
    long long ans = 0;

    for (int i = 0; i < n; i++) {
        int x = s[i] - '0';

        // 1 ký tự
        if (x % 4 == 0) ans++;

        // 2 ký tự cuối
        if (i > 0) {
            int y = (s[i-1] - '0') * 10 + x;
            if (y % 4 == 0) ans += i;   // cộng thêm số lượng substring kết thúc ở i
        }
    }

    cout << ans;
}