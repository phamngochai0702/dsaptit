#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a(12);
    for (int i = 0; i < 12; i++) cin >> a[i];

    int best = INT_MAX;

    vector<pair<int,int>> triples;
    for (int i = 0; i < 12; i++)
        for (int j = i+1; j < 12; j++)
            for (int k = j+1; k < 12; k++) {
                int mask = (1<<i) | (1<<j) | (1<<k);
                int sum = a[i] + a[j] + a[k];
                triples.push_back({mask, sum});
            }


    int m = triples.size();
    for (int i = 0; i < m; i++) {
        for (int j = i+1; j < m; j++) {
            if (triples[i].first & triples[j].first) continue;
            for (int k = j+1; k < m; k++) {
                if ((triples[i].first & triples[k].first) ||
                    (triples[j].first & triples[k].first)) continue;
                int used = triples[i].first | triples[j].first | triples[k].first;
                int remainmask = ((1<<12)-1) ^ used;
                if (__builtin_popcount(remainmask) != 3) continue;

                int sum4 = 0;
                for (int t = 0; t < 12; t++)
                    if (remainmask & (1<<t)) sum4 += a[t];

                int sums[4] = {triples[i].second, triples[j].second,
                               triples[k].second, sum4};
                int mx = *max_element(sums, sums+4);
                int mn = *min_element(sums, sums+4);
                best = min(best, mx - mn);
                if (best == 0) { 
                    cout << 0;
                    return 0;
                }
            }
        }
    }

    cout << best;
    return 0;
}

