#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> pos(n), h(n);
        for (int i = 0; i < n; ++i) cin >> pos[i];
        for (int i = 0; i < n; ++i) cin >> h[i];

        int q;
        cin >> q;
        while (q--) {
            long long W;
            cin >> W;

            long long level = h[0];
            int ans = 1;

            for (int i = 1; i < n; ++i) {
                long long width = pos[i] - pos[i - 1];

                if (h[i] < level) {
                    long long need = (level - h[i]) * width;
                    if (W > need) {
                        W -= need;
                    } else {
                        ans = i; 
                        goto done;
                    }
                } else {
                    long long need = (h[i] - level) * width;
                    if (W > need) {
                        W -= need;
                        level = h[i];
                    } else {
                        ans = i;
                        goto done;
                    }
                }
            }
            ans = n;
        done:
            cout << ans << " ";
        }
        cout << "\n";
    }
}
