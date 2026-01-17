#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    vector<long long> a(N);
    for (int i = 0; i < N; i++) cin >> a[i];

    vector<vector<long long>> seqs;
    map<long long, int> last;  // giá tr? cu?i -> ch? s? dãy

    for (int i = 0; i < N; i++) {
        long long x = a[i];
        // tìm dãy có ph?n t? cu?i < x
        auto it = last.lower_bound(x);
        if (it == last.begin()) {
            // không có dãy nào phù h?p -> t?o m?i
            seqs.push_back({x});
            last[x] = seqs.size() - 1;
        } else {
            --it;
            int idx = it->second;
            seqs[idx].push_back(x);
            last.erase(it);
            last[x] = idx;
        }
    }

    cout << seqs.size() << "\n";
    for (auto &v : seqs) {
        for (int i = 0; i < (int)v.size(); i++)
            cout << v[i] << (i + 1 == (int)v.size() ? '\n' : ' ');
    }

    return 0;
}

