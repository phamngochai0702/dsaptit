#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; 
    cin >> t;
    while(t--){
        string n;
        cin >> n;
        sort(n.begin(), n.end());

        set<long long> res;
        do {
            if(n[0] == '0') {
            	string tmp = n.substr(1);
            long long val = stoll(tmp);
            res.insert(val);}
            else {
            long long val = stoll(n);
            res.insert(val);}
        } while(next_permutation(n.begin(), n.end()));

        for(long long x : res) cout << x << "\n";
    }
    return 0;
}

