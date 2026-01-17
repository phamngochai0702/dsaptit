#include <bits/stdc++.h>
using namespace std;
int n,k, dem,X[20];

bool check()  {
	dem  =0;
	for(int i = 1;i<n;i++) if(X[i]==0&&X[i+1]==1) dem++;
	if (dem==k) return 1;
	return 0;
}

void Result() {
	if(check()) {
    for (int i = 1; i <= n; i++) cout << X[i] << " ";
    cout << "\n";
}
}

void Try(int i) {
    for (int j = 0; j <= 1; j++) {
        X[i] = j;
        if (i == n) Result();
        else Try(i+1);
    }
}

int main() {
    cin >> n>>k;
    Try(1);
}
