#include <bits/stdc++.h>
using namespace std;

int N, X[100];
bool used[100];

void Result() {
    for (int i = 1; i <= N; i++) 
        cout << X[i] << " ";
    cout << "\n";
}

// Hàm quay lui sinh hoán vị
void Try(int i) {
    for (int j = 1; j <= N; j++) {
        if (!used[j]) {
            X[i] = j;
            used[j] = true;
            if (i == N) Result();
            else Try(i + 1);
            used[j] = false;  // quay lui
        }
    }
}

int main() {
    cin >> N;
    for (int i = 1; i <= N; i++) used[i] = false;
    Try(1);
    return 0;
}