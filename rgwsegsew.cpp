#include <bits/stdc++.h>
using namespace std;
const int N = 20;
const int INF = 1e9;

int n = 20;
int dist[N][N];
int dp[1 << N][N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // ví dụ tạo khoảng cách ngẫu nhiên 1–99
    srand(42);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            dist[i][j] = (i == j) ? 0 : (rand() % 99 + 1);

    int fullMask = (1 << n);
    for (int mask = 0; mask < fullMask; mask++)
        fill(dp[mask], dp[mask] + n, INF);

    dp[1][0] = 0; // bắt đầu tại thành phố 0

    for (int mask = 1; mask < fullMask; mask++) {
        for (int u = 0; u < n; u++) {
            if (!(mask & (1 << u))) continue;
            for (int v = 0; v < n; v++) {
                if (mask & (1 << v)) continue;
                int next = mask | (1 << v);
                dp[next][v] = min(dp[next][v], dp[mask][u] + dist[u][v]);
            }
        }
    }

    int ans = INF;
    for (int i = 1; i < n; i++)
        ans = min(ans, dp[fullMask - 1][i] + dist[i][0]);

    cout << "Chi phi nho nhat (n=20): " << ans << "\n";
}
