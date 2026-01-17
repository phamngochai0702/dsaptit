
#include <bits/stdc++.h>
using namespace std;

int n, k, a[30];

bool even(int n) {
    if (n % 2 == 0) return true;
    return false;
}

void print() {
    int sum = 0;
    for (int i = 1; i <= k; i++)
        sum += a[i];

    if (even(sum)) {
        for (int i = 1; i <= k; i++)
            cout << a[i] << " ";
        cout << endl;
    }
}

void generate(int i) {
    for (int j = a[i - 1] + 1; j <= n - k + i; j++) {
        a[i] = j;
        if (i == k)
            print();
        else
            generate(i + 1);
    }
}

int main() {
    cin >> n >> k;
    a[0] = 0;
    generate(1);
    return 0;
}

