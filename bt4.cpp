#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, K;
    if (!(cin >> N >> K)) return 0;
    vector<int> a(N);
    for (int &x : a) cin >> x;

    sort(a.begin(), a.end());

    int groups = 0;
    for (int i = 0; i < N; ) {
        groups++;
        int j = i + 1;
        while (j < N && a[j] - a[j - 1] <= K) j++;
        i = j; 
    }
    cout << groups << "\n";
    return 0;
}

