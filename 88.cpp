#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, T;
    cin >> N >> T;

    vector<int> A(N), C(N);
    for (int i = 0; i < N; i++) cin >> A[i] >> C[i];

    vector<int> dp(T, 0);
    for (int i = 0; i < N; i++) {
        for (int t = T - 1; t >= A[i]; t--) {
            dp[t] = max(dp[t], dp[t - A[i]] + C[i]);
        }
    }

    int res = 0;
    for (int t = 0; t < T; t++) {
        for (int i = 0; i < N; i++) {
            if (t + A[i] > T) {
                res = max(res, dp[t] + C[i]);
            }
        }
    }
    res = max(res, *max_element(dp.begin(), dp.end()));

    cout << res << "\n";
    return 0;
}

