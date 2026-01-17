#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<long long> lucky;

void generateLucky(long long num) {
    if (num > 1e10) return;
    lucky.push_back(num);
    generateLucky(num * 10 + 4);
    generateLucky(num * 10 + 7);
}

int main() {
    generateLucky(4);
    generateLucky(7);
    sort(lucky.begin(), lucky.end());
    long long a, b;
    cin >> a >> b;
    long long sum = 0;
    int i = 0;
    while (a <= b) {
        while (lucky[i] < a) ++i;
        long long next = min(b, lucky[i]);
        sum += (next - a + 1) * lucky[i];
        a = next + 1;
    }
    cout << sum << endl;
    return 0;
}