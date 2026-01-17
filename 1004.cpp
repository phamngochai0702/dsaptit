#include <bits/stdc++.h>
using namespace std;
int n, k, X[100], ok = 1;

void Init() {
    cin >> n >> k;
    ok=1;
    for (int i = 1; i <= k; i++) X[i] = i;
}

void Result() {
    for (int i = 1; i <= k; i++) cout << X[i];
    cout << " ";
}

void Next_Combination() {
    int i = k;
    while (i > 0 && X[i] == n - k + i) i--;
    if (i > 0) {
        X[i]++;
        for (int j = i+1; j <= k; j++) X[j] = X[j-1] + 1;
    } else ok = 0;
}

int main() {
    int u;
    cin>>u;
    while(u--) {
    	    Init();
    while (ok) {
        Result();
        Next_Combination();
    }
    cout<<endl;
    }
}
