#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

bool check(const vector<int>& a, long long target) {
    long long sum = 0;
    for (int x : a) {
        sum += x;
        if (sum > target) return false;
        if (sum == target) sum = 0;
    }
    return sum == 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long S = accumulate(a.begin(), a.end(), 0LL);

        long long result = S;
        for (long long i = 1; i * i <= S; i++) {
            if (S % i == 0) {
                if (check(a, i)) { result = min(result, i); break; }
                if (check(a, S / i)) result = min(result, S / i);
            }
        }
        cout << result << "\n";
    }
    return 0;
}

