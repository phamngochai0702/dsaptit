#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100000;
int maxPrimeFactor[MAXN + 1];
long long prefix[MAXN + 1];

void sieveMaxPrime() {
    for (int i = 2; i <= MAXN; i++) {
        if (maxPrimeFactor[i] == 0) {
            for (int j = i; j <= MAXN; j += i) {
                maxPrimeFactor[j] = i;
            }
        }
    }
    prefix[0] = 0;
    for (int i = 1; i <= MAXN; i++) {
        prefix[i] = prefix[i - 1] + maxPrimeFactor[i];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieveMaxPrime();

    int T;
    cin >> T;
    while (T--) {
        int L, R;
        cin >> L >> R;
        cout << prefix[R] - prefix[L - 1] << "\n";
    }
    return 0;
}

