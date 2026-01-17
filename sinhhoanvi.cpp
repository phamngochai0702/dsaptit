#include <iostream>
using namespace std;
int n;
int a[100];
bool ok =1;
void print() {
    for(int i = 1; i <= n; i++)
        cout << a[i] << " ";
    cout << "\n";
}

void Init() {
	for(int i = 1; i <= n; i++) a[i]=i;
}

void next_perm() {
    int k = n - 1;
    // 1. tìm vị trí k sao cho a[k] < a[k+1]
    while (k > 0 && a[k] >= a[k + 1]) k--;
    if (k == 0) {
	ok = 0; // đã là hoán vị cuối
	return;
    }
    // 2. tìm phần tử nhỏ nhất > a[k] ở bên phải
    int j = n ;
    while (a[j] < a[k]) j--;
    // 3. hoán đổi
    swap(a[k], a[j]);
    // 4. đảo ngược đoạn từ k+1 đến hết
    int l = k + 1, r = n;
    while (l < r) {
        swap(a[l], a[r]);
        l++; r--;
    }
}

int main() {
    cin >> n;
    Init();
    while (ok) {
    print();
    next_perm();
	}
    return 0;
}
