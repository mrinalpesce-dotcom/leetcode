
class Solution {
public:
    void solve(vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        queue<pair<int,int>> q;

        // First and last row
        for(int col = 0; col < m; col++) {

            if(board[0][col] == 'O') {
                q.push({0, col});
                board[0][col] = '#';
            }

            if(board[n-1][col] == 'O') {
                q.push({n-1, col});
                board[n-1][col] = '#';
            }
        }

        // First and last column
        for(int row = 0; row < n; row++) {

            if(board[row][0] == 'O') {
                q.push({row, 0});
                board[row][0] = '#';
            }

            if(board[row][m-1] == 'O') {
                q.push({row, m-1});
                board[row][m-1] = '#';
            }
        }

        vector<int> newrow = {1, -1, 0, 0};
        vector<int> newcol = {0, 0, 1, -1};

        // BFS
        while(!q.empty()) {

            auto [row, col] = q.front();
            q.pop();

            for(int dir = 0; dir < 4; dir++) {

                int delrow = row + newrow[dir];
                int delcol = col + newcol[dir];

                if(delrow >= 0 && delrow < n &&
                   delcol >= 0 && delcol < m &&
                   board[delrow][delcol] == 'O') {

                    board[delrow][delcol] = '#';
                    q.push({delrow, delcol});
                }
            }
        }

        // Convert remaining O to X
        // Restore safe cells to O

        for(int row = 0; row < n; row++) {
            for(int col = 0; col < m; col++) {

                if(board[row][col] == 'O') {
                    board[row][col] = 'X';
                }
                else if(board[row][col] == '#') {
                    board[row][col] = 'O';
                }
            }
        }
    }
};
