#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

pair<int, int> largestRectangle(vector<int>& heights) {
    stack<int> st;
    heights.push_back(0);
    int maxArea = 0;
    pair<int, int> best = {0, 0};

    for (int i = 0; i < heights.size(); ++i) {
        while (!st.empty() && heights[st.top()] > heights[i]) {
            int h = heights[st.top()];
            st.pop();
            int w = st.empty() ? i : i - st.top() - 1;
            int area = h * w;
            if (area > maxArea || (area == maxArea && abs(h - w) < abs(best.first - best.second))) {
                maxArea = area;
                best = {min(h, w), max(h, w)};
            }
        }
        st.push(i);
    }
    heights.pop_back();
    return best;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;
        vector<vector<int>> matrix(N, vector<int>(M));
        for (int i = 0; i < N; ++i)
            for (int j = 0; j < M; ++j)
                cin >> matrix[i][j];

        vector<int> height(M, 0);
        pair<int, int> res = {0, 0};

        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < M; ++j)
                height[j] = matrix[i][j] ? height[j] + 1 : 0;

            pair<int, int> cur = largestRectangle(height);
            if (cur.first * cur.second > res.first * res.second ||
                (cur.first * cur.second == res.first * res.second &&
                 abs(cur.first - cur.second) < abs(res.first - res.second))) {
                res = cur;
            }
        }
        cout << res.first << " " << res.second << "\n";
    }
    return 0;
}