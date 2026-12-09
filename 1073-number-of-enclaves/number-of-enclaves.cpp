
class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        vector<int> deltaRow = {1, -1, 0, 0};
        vector<int> deltaCol = {0, 0, 1, -1};

        for (int row = 0; row < n; row++) {
            for (int col : {0, m - 1}) {
                if (grid[row][col] == 1) {
                    q.push({row, col});
                    grid[row][col] = 0;
                }
            }
        }

        for (int col = 0; col < m; col++) {
            for (int row : {0, n - 1}) {
                if (grid[row][col] == 1) {
                    q.push({row, col});
                    grid[row][col] = 0;
                }
            }
        }

        while (!q.empty()) {
            pair<int, int> cell = q.front();
            q.pop();

            for (int dir = 0; dir < 4; dir++) {
                int newRow = cell.first + deltaRow[dir];
                int newCol = cell.second + deltaCol[dir];

                if (newRow >= 0 && newRow < n &&
                    newCol >= 0 && newCol < m) {

                    if (grid[newRow][newCol] == 1) {
                        grid[newRow][newCol] = 0;
                        q.push({newRow, newCol});
                    }
                }
            }
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                count += grid[i][j];
            }
        }

        return count;
    }
};
