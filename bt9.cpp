#include <bits/stdc++.h>
using namespace std;

bool isprime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> comb(k);

    for (int i = 0; i < k; i++) comb[i] = i + 1;

    long long idx = 1;
    while (true) {
        if (isprime(idx)) {
            cout << idx << ":";
            for (int x : comb) cout << " " << x;
            cout << "\n";
        }

        int i = k - 1;
        while (i >= 0 && comb[i] == n - k + i + 1) i--;
        if (i < 0) break;
        comb[i]++;
        for (int j = i + 1; j < k; j++)
            comb[j] = comb[j - 1] + 1;

        idx++;
    }
    return 0;
}

