#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <tuple>
#include <climits> 

using namespace std;

int N;
vector<string> grid;

int king_dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int king_dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

int knight_dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int knight_dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

bool isValid(int r, int c) {
    return r >= 0 && r < N && c >= 0 && c < N && grid[r][c] != '#';
}

vector<vector<int>> bfs(int start_r, int start_c, bool isKing) {
    vector<vector<int>> dist(N, vector<int>(N, -1));
    queue<pair<int, int>> q;

    q.push({start_r, start_c});
    dist[start_r][start_c] = 0;

    while (!q.empty()) {
        pair<int, int> curr = q.front();
        q.pop();
        int r = curr.first;
        int c = curr.second;

        for (int i = 0; i < 8; ++i) {
            int nr, nc;
            if (isKing) {
                nr = r + king_dx[i];
                nc = c + king_dy[i];
            } else {
                nr = r + knight_dx[i];
                nc = c + knight_dy[i];
            }

            if (isValid(nr, nc) && dist[nr][nc] == -1) {
                dist[nr][nc] = dist[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }
    return dist;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> N;
    grid.resize(N);

    int king_r, king_c, knight_r, knight_c;
    for (int i = 0; i < N; ++i) {
        cin >> grid[i];
        for (int j = 0; j < N; ++j) {
            if (grid[i][j] == 'T') {
                king_r = i;
                king_c = j;
            } else if (grid[i][j] == 'M') {
                knight_r = i;
                knight_c = j;
            }
        }
    }

    vector<vector<int>> dist_T = bfs(king_r, king_c, true);
    vector<vector<int>> dist_M = bfs(knight_r, knight_c, false);

    int min_moves = INT_MAX;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (dist_T[i][j] != -1 && dist_M[i][j] != -1) {
                if (dist_T[i][j] % 2 == dist_M[i][j] % 2) {
                    min_moves = min(min_moves, max(dist_T[i][j], dist_M[i][j]));
                }
            }
        }
    }

    if (min_moves == INT_MAX) {
        cout << -1 << "\n";
    } else {
        cout << min_moves << "\n";
    }

    return 0;
}