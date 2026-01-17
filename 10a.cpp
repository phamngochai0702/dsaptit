#include <bits/stdc++.h>
using namespace std;
int gcd(int a, int b) {
    return b == 0 ? a : gcd(b,a%b);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int N;
        long long K;
        cin >> N >> K;
        vector<long long> A(N);
        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }

        int ans = INT_MAX;
        int i = 0;
        while (i < N) {
            if (A[i] % K != 0) {
                i++;
                continue;
            }
            int j = i;
            while (j < N && A[j] % K == 0) j++;
            vector<long long> seg;
            for (int x = i; x < j; x++) seg.push_back(A[x] / K);

            int m = seg.size();
            vector<long long> gcdFromLeft(m);
            long long currentGcd = 0;
            int left = 0;
            for (int right = 0; right < m; right++) {
                if (left == right) {
                    currentGcd = seg[right];
                } else {
                    currentGcd = gcd(currentGcd, seg[right]);
                }

                while (left <= right && currentGcd == 1) {
                    ans = min(ans, right - left + 1);
                    left++;
                    long long newG = 0;
                    for (int k = left; k <= right; k++) {
                        newG = (newG == 0 ? seg[k] : gcd(newG, seg[k]));
                    }
                    currentGcd = newG;
                }
            }
            i = j;
        }
        if (ans == INT_MAX) ans = -1;
        cout << ans << "\n";
    }
    return 0;
}
