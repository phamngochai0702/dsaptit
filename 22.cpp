#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    if (!(cin >> N)) return 0;
    vector<pair<long long, long long>> jobs(N);
    for (int i = 0; i < N; i++) cin >> jobs[i].first >> jobs[i].second;

    sort(jobs.begin(), jobs.end());
    priority_queue<long long, vector<long long>, greater<long long>> pq;

    for (auto &job : jobs) {
        pq.push(job.second);
        if ((int)pq.size() > job.first) pq.pop();
    }

    long long res = 0;
    while (!pq.empty()) {
        res += pq.top();
        pq.pop();
    }

    cout << res;
    return 0;
}

