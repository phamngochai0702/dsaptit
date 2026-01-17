#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        string s;
        cin >> s;

        unordered_set<char> unique_chars(s.begin(), s.end());
        int required = unique_chars.size();

        unordered_map<char, int> count;
        int formed = 0;
        int left = 0, min_len = s.size();

        for (int right = 0; right < (int)s.size(); right++) {
            count[s[right]]++;
            if (count[s[right]] == 1) formed++;

            while (formed == required) {
                min_len = min(min_len, right - left + 1);
                count[s[left]]--;
                if (count[s[left]] == 0) formed--;
                left++;
            }
        }

        cout << min_len << "\n";
    }

    return 0;
}

