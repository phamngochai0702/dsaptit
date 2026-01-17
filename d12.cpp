#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <cstring>

using namespace std;

int v_color[205];
vector<pair<int, int>> adj[205];
int dist[3][205][205];

struct State {
    int t_mod_3;
    int pos1;
    int pos2;
};

int get_color(int c0, int t) {
    if (c0 == 0) return 0;
    return (c0 - 1 + t) % 3 + 1;
}

int solve() {
    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; ++i) {
        cin >> v_color[i];
    }
    for (int i = 1; i <= n; ++i) {
        adj[i].clear();
    }
    for (int i = 0; i < m; ++i) {
        int u, v, c;
        cin >> u >> v >> c;
        adj[u].push_back({v, c});
    }

    for (int k = 0; k < 3; ++k) {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                dist[k][i][j] = -1;
            }
        }
    }

    queue<State> q;
    q.push({0, 1, 2});
    dist[0][1][2] = 0;

    while (!q.empty()) {
        State current = q.front();
        q.pop();

        int t_mod_3 = current.t_mod_3;
        int pos1 = current.pos1;
        int pos2 = current.pos2;
        int t = dist[t_mod_3][pos1][pos2];

        int next_t = t + 1;
        int next_t_mod_3 = next_t % 3;

        vector<int> moves1;
        int c_v1 = get_color(v_color[pos1], t);
        for (auto& edge : adj[pos1]) {
            int v = edge.first;
            int c0 = edge.second;
            if (get_color(c0, t) == c_v1) {
                moves1.push_back(v);
            }
        }

        vector<int> moves2;
        int c_v2 = get_color(v_color[pos2], t);
         for (auto& edge : adj[pos2]) {
            int v = edge.first;
            int c0 = edge.second;
            if (get_color(c0, t) == c_v2) {
                moves2.push_back(v);
            }
        }

        if (moves1.empty() || moves2.empty()) {
            continue;
        }

        for (int p1 : moves1) {
            for (int p2 : moves2) {
                if (p1 == p2) {
                    return next_t;
                }
                if (dist[next_t_mod_3][p1][p2] == -1) {
                    dist[next_t_mod_3][p1][p2] = next_t;
                    q.push({next_t_mod_3, p1, p2});
                }
            }
        }
    }

    return -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        cout << solve() << "\n";
    }
    return 0;
}