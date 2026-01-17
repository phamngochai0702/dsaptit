#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool isDominantTwo(const string& s) {
    int count2 = 0;
    for (char c : s) if (c == '2') ++count2;
    return count2 * 2 > s.size();
}

string toTernary(long long n) {
    string res;
    while (n > 0) {
        res = char('0' + n % 3) + res;
        n /= 3;
    }
    return res.empty() ? "0" : res;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<string> result;
        long long num = 1;
        while (result.size() < N) {
            string tern = toTernary(num);
            if (isDominantTwo(tern)) result.push_back(tern);
            ++num;
        }
        for (int i = 0; i < N; ++i) {
            if (i > 0) cout << ' ';
            cout << result[i];
        }
        cout << endl;
    }
    return 0;
}