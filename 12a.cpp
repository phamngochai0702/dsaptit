#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll countDigit(ll n, int c) {
    if (n < 0) return 0;
    ll res = 0;
    ll p = 1;
    while (p <= n) {
        ll left = n / (p * 10);
        ll cur = (n / p) % 10;
        ll right = n % p;

        if (cur > c) {
            res += (left + 1) * p;
        } else if (cur == c) {
            res += left * p + (right + 1);
        } else {
            res += left * p;
        }
        if (c == 0) {
            res -= p;
        }

        p *= 10;
    }
    return res;
}

void digitFreq(ll n, ll freq[10]) {
    for (int i = 0; i < 10; i++) {
        freq[i] = countDigit(n, i);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        ll A, B;
        cin >> A >> B;
        ll fB[10], fAminus[10];
        digitFreq(B, fB);
        digitFreq(A - 1, fAminus);

        for (int i = 0; i < 10; i++) {
            cout << (fB[i] - fAminus[i]) << (i == 9 ? '\n' : ' ');
        }
    }
    return 0;
}

