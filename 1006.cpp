#include <bits/stdc++.h>
using namespace std;
int n, X[100], ok;

void Init() {
    for (int i = 1; i <= n; i++) X[i] = n-i+1;
    ok = 1;
}

void Result() {
    for (int i = 1; i <= n; i++) cout << X[i];
    cout<<" ";
}

void Next_Permutation() {
    int j = n - 1;
    while (j > 0 && X[j] < X[j+1]) j--;
    if (j > 0) {
        int k = n;
        while (X[k] > X[j]) k--;
        swap(X[j], X[k]);
        int l = j+1, r = n;
        while (l < r) swap(X[l++], X[r--]);
    } else ok = 0;
}

int main() {
    int t; 
    cin >> t;  
    while (t--) {
        cin >> n;
        Init();
        while (ok) {
            Result();
            Next_Permutation();
        }
        cout<<endl;
    }
}
