#include <bits/stdc++.h>
using namespace std;
int n;
int X[100];// X[i] = j : hàng i d?t h?u ? c?t j
bool Cot[100];// Cot[j] = true : c?t j còn tr?ng
bool Xuoi[200]; // Xuoi[k] = true : du?ng chéo xuôi còn tr?ng
bool Nguoc[200];// Nguoc[k] = true : du?ng chéo ngu?c còn tr?ng
// Khi tìm d? n quân h?u thì in ra m?t cách s?p x?p
void Result() {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            if (X[i] == j) cout << "Q ";  // Q: quân h?u
            else cout << ". ";            // .: ô tr?ng
        cout << "\n";
    }
    cout << "----------------\n";
}
// Hàm quay lui: d?t h?u cho hàng i
void Try(int i) {
    for (int j = 1; j <= n; j++) {
        /* Ch? d?t h?u vào bàn c? ô (i,j) n?u: C?t j chua có h?u và Ðu?ng chéo xuôi (i-j+n) chua có h?u và Ðu?ng chéo ngu?c (i+j-1) chua có h?u*/
        if (Cot[j] && Xuoi[i - j + n] && Nguoc[i + j - 1]) {
            X[i] = j; // d?t h?u vào (i,j)
            Cot[j] = Xuoi[i - j + n] = Nguoc[i + j - 1] = false; // dánh d?u dã chi?m
            if (i == n) Result(); // n?u d?t xong h?t các hàng -> in k?t qu?
            else Try(i + 1); // d?t chua xong -> d?t ti?p cho hàng sau
            // Quay lui: b? h?u ra, tr? l?i ô tr?ng d? th? cách khác
            Cot[j] = Xuoi[i - j + n] = Nguoc[i + j - 1] = true;
        }
    }
}
int main() {
    cin >> n;
    // Ban d?u: t?t c? c?t, chéo xuôi, chéo ngu?c d?u có th? d?t du?c
    for (int i = 1; i <= n; i++) Cot[i] = true;
    for (int i = 1; i <= 2*n; i++) Xuoi[i] = Nguoc[i] = true;
    Try(1); // b?t d?u d?t quân h?u t? hàng 1
}

