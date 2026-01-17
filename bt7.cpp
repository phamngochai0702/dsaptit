#include <bits/stdc++.h>
using namespace std;

int N;
vector<string> results;

void generate(string s) {
    if ((int)s.size() == N) {
        results.push_back(s);
        return;
    }
    for (char c : {'0', '1', '2'}) {
        generate(s + c);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    generate("");

    for (int i = 0; i < (int)results.size(); i++) {
        if ((i + 1) % 2 == 0) {
            cout << i + 1 << ": " << results[i] << "\n";
        }
    }
    return 0;
}



