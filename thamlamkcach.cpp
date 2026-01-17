#include <bits/stdc++.h>
using namespace std;

struct Node {
    int cnt;
    char ch;
};
struct Cmp {
    bool operator()(const Node &a, const Node &b) const {
        if (a.cnt != b.cnt) return a.cnt < b.cnt; 
        return a.ch > b.ch; 
    }
};

string rearrange(string s, int d) {
    vector<int> freq(256, 0);
    for (char c : s) freq[c]++;

    priority_queue<Node, vector<Node>, Cmp> pq;
    for (int i = 0; i < 256; i++)
        if (freq[i] > 0) pq.push(Node{freq[i], (char)i});

    queue<pair<int, Node>> cool;
    string res;
    res.reserve(s.size());

    for (int i = 0; i < (int)s.size(); i++) {
        while (!cool.empty() && cool.front().first <= i) {
            pq.push(cool.front().second);
            cool.pop();
        }

        if (pq.empty()) return "Vo nghiem";

        Node cur = pq.top(); pq.pop();
        res.push_back(cur.ch);
        cur.cnt--;
        if (cur.cnt > 0)
            cool.push({i + d, cur});
    }

    return res;
}

int main() {
    string s; int d;
    cin >> s >> d;
    cout << rearrange(s, d) << "\n";
}

