#include <bits/stdc++.h>
Using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int N, S;
        long long K;
        cin >> N >> S >> K;
        vector<long long> a(N + 1);
        for (int i = 1; i <= N; i++) cin >> a[i];
        vector<long long> pref(N + 1, 0);
        for (int i = 1; i <= N; i++) pref[i] = pref[i - 1] + a[i];
        int ans = -1;
        for (int Tidx = 1; Tidx <= S; Tidx++) {
            long long sum = pref[S] - pref[Tidx - 1];
            if (sum <= K) {
                ans = Tidx;
                break;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}



