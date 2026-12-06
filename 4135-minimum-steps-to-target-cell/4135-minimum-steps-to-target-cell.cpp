class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        int ans = 1;
        queue<vector<int>> q;
        q.push(target);
        visited[target[0]][target[1]] = 1;
        while (!q.empty()) {
            queue<vector<int>> temp;
            while (!q.empty()) {
                vector<int> t = q.front();
                q.pop();
                int row = t[0], col = t[1];
                if (row == 0 && (grid[row][col] & 1 << 0) != 0) {
                    return ans;
                }
                if (row == n - 1 && (grid[row][col] & 1 << 2) != 0) {
                    return ans;
                }
                if (col == m - 1 && (grid[row][col] & 1 << 1) != 0) {
                    return ans;
                }
                if (col == 0 && (grid[row][col] & 1 << 3) != 0) {
                    return ans;
                }
                // up
                if (row - 1 >= 0 && (grid[row][col] & 1 << 0) != 0 &&
                    !visited[row - 1][col]) {
                    temp.push({row - 1, col});
                    visited[row - 1][col] = 1;
                }
                if (row + 1 <= n - 1 && (grid[row][col] & 1 << 2) != 0 &&
                    !visited[row + 1][col]) {
                    temp.push({row + 1, col});
                    visited[row + 1][col] = 1;
                }
                if (col + 1 <= m - 1 && (grid[row][col] & 1 << 1) != 0 &&
                    !visited[row][col + 1]) {
                    temp.push({row, col + 1});
                    visited[row][col + 1] = 1;
                }
                if (col - 1 >= 0 && (grid[row][col] & 1 << 3) != 0 &&
                    !visited[row][col - 1]) {
                    temp.push({row, col - 1});
                    visited[row][col - 1] = 1;
                }
            }
            ans++;
            q = temp;
        }
        return -1;
    }
};