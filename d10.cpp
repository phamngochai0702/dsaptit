#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Cell {
    int x, y, steps;
};

int solve(int N, int M, const vector<vector<int>>& A) {
    vector<vector<bool>> visited(N + 1, vector<bool>(M + 1, false));
    queue<Cell> q;
    q.push({1, 1, 0});
    visited[1][1] = true;
    while (!q.empty()) {
        Cell cur = q.front();
        q.pop();
        if (cur.x == N && cur.y == M) return cur.steps;
        if (cur.x + 1 <= N) {
            int d = abs(A[cur.x][cur.y] - A[cur.x + 1][cur.y]);
            int nx = cur.x + d;
            if (nx <= N && !visited[nx][cur.y]) {
                visited[nx][cur.y] = true;
                q.push({nx, cur.y, cur.steps + 1});
            }
        }
        if (cur.y + 1 <= M) {
            int d = abs(A[cur.x][cur.y] - A[cur.x][cur.y + 1]);
            int ny = cur.y + d;
            if (ny <= M && !visited[cur.x][ny]) {
                visited[cur.x][ny] = true;
                q.push({cur.x, ny, cur.steps + 1});
            }
        }
        if (cur.x + 1 <= N && cur.y + 1 <= M) {
            int d = abs(A[cur.x][cur.y] - A[cur.x + 1][cur.y + 1]);
            int nx = cur.x + d;
            int ny = cur.y + d;
            if (nx <= N && ny <= M && !visited[nx][ny]) {
                visited[nx][ny] = true;
                q.push({nx, ny, cur.steps + 1});
            }
        }
    }
    return -1;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;
        vector<vector<int>> A(N + 1, vector<int>(M + 1));
        for (int i = 1; i <= N; ++i)
            for (int j = 1; j <= M; ++j)
                cin >> A[i][j];
        cout << solve(N, M, A) << endl;
    }
    return 0;
}