#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    long long K;
    cin >> N >> K;
    vector<long long> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    sort(A.begin(), A.end());

    int groups = 1;
    for (int i = 1; i < N; i++) {
        if (A[i] - A[i - 1] > K) groups++;
    }

    cout << groups;
    return 0;
}

