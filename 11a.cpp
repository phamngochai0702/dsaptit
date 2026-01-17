#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 9;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, K;
    cin >> N >> M >> K;

    vector<long long> a(N), b(M);
    for (int i = 0; i < N; i++) cin >> a[i];
    for (int j = 0; j < M; j++) cin >> b[j];

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    static long long dp[1001][1001][11];

    for (int i = 0; i <= N; i++)
        for (int j = 0; j <= M; j++)
            dp[i][j][0] = 1; 

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            for (int k = 1; k <= K; k++) {
                dp[i][j][k] = (dp[i-1][j][k] + dp[i][j-1][k] - dp[i-1][j-1][k] + MOD) % MOD;
                if (a[i-1] > b[j-1]) {
                    dp[i][j][k] = (dp[i][j][k] + dp[i-1][j-1][k-1]) % MOD;
                }
            }
        }
    }

    cout << dp[N][M][K] % MOD << "\n";
    return 0;
}

