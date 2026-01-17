#include <bits/stdc++.h>
using namespace std;

using int64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; 
    cin >> T;
    while (T--) {
        int N; 
        cin >> N;

        vector<int64> L(N), H(N);
        for (int i = 0; i < N; i++) cin >> L[i];
        for (int i = 0; i < N; i++) cin >> H[i];

        vector<int64> pref(N);
        pref[0] = H[0];
        for (int i = 1; i < N; i++) pref[i] = pref[i-1] + H[i];

        vector<int64> need(N);
        for (int i = 0; i < N; i++) {
            need[i] = H[i] * L[i] - pref[i];
        }

        int Q; 
        cin >> Q;
        while (Q--) {
            int64 K; 
            cin >> K;

            int pos = upper_bound(need.begin(), need.end(), K) - need.begin();

            if (pos == 0) cout << 0 << "\n";
            else cout << pos << "\n";
        }
    }
}
