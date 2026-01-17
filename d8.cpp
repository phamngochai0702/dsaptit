#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int bfs(const vector<vector<int>>& A, int M, int N) {
    vector<vector<int>> dist(M + 1, vector<int>(N + 1, -1));
    queue<pair<int, int>> q;
    dist[1][1] = 0;
    q.push({1, 1});
    while (!q.empty()) {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();
        int step = A[i][j];
        if (j + step <= N && dist[i][j + step] == -1) {
            dist[i][j + step] = dist[i][j] + 1;
            q.push({i, j + step});
        }
        if (i + step <= M && dist[i + step][j] == -1) {
            dist[i + step][j] = dist[i][j] + 1;
            q.push({i + step, j});
        }
    }
    return dist[M][N];
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int M, N;
        cin >> M >> N;
        vector<vector<int>> A(M + 1, vector<int>(N + 1));
        for (int i = 1; i <= M; ++i)
            for (int j = 1; j <= N; ++j)
                cin >> A[i][j];
        cout << bfs(A, M, N) << endl;
    }
    return 0;
}