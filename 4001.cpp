#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

/*
    Ham powerMod:
    - Tinh n^k mod MOD
    - Su dung de quy chia de tri (binary exponentiation)
    - Do phuc tap O(log k)
*/
long long powerMod(long long n, long long k) {
    if (k == 0) return 1 % MOD;    // n^0 = 1
    if (k == 1) return n % MOD;

    long long half = powerMod(n, k / 2);      // tinh n^(k/2)
    long long res = (half * half) % MOD;      // binh phuong ket qua

    if (k % 2 == 1) {                         // neu k le thi nhan them n
        res = (res * (n % MOD)) % MOD;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T; // so luong test
    while (T--) {
        long long N, K;
        cin >> N >> K;
        cout << powerMod(N, K) << "\n";
    }
    return 0;
}
