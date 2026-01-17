#include <bits/stdc++.h>
using namespace std;

int N, K, X[100];
int oddCnt = 0, evenCnt = 0;

void Result() {
    if (oddCnt > evenCnt) {
        for (int i = 1; i <= K; i++)
            cout << X[i] << " ";
        cout << "\n";
    }
}

void Try(int i) {
    for (int j = X[i-1] + 1; j <= N - K + i; j++) {
        X[i] = j;

        // thêm đúng 2 dòng này
        if (j % 2) oddCnt++;
        else evenCnt++;

        if (i == K) Result();
        else Try(i + 1);

        // backtrack đúng 2 dòng này
        if (j % 2) oddCnt--;
        else evenCnt--;
    }
}

int main() {
    cin >> N >> K;
    X[0] = 0;
    Try(1);
}