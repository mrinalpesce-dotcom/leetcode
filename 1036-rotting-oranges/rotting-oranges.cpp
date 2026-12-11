
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int rows = grid.size();
        int cols = grid[0].size();

        int fresh = 0;
        int minutes = 0;

        vector<int> newRow = {1,-1,0,0};
        vector<int> newCol = {0,0,1,-1};

        queue<pair<int,int>> q;

        // Step 1: Find rotten and fresh oranges
        for(int row = 0; row < rows; row++) {
            for(int col = 0; col < cols; col++) {

                if(grid[row][col] == 2) {
                    q.push({row,col});
                }
                else if(grid[row][col] == 1) {
                    fresh++;
                }
            }
        }

        // Step 2: BFS
        while(!q.empty() && fresh > 0) {

            int size = q.size();
            bool rotten = false;

            for(int i = 0; i < size; i++) {

                auto [row,col] = q.front();
                q.pop();

                for(int dir = 0; dir < 4; dir++) {

                    int delRow = row + newRow[dir];
                    int delCol = col + newCol[dir];

                    if(delRow >= 0 && delRow < rows &&
                       delCol >= 0 && delCol < cols &&
                       grid[delRow][delCol] == 1) {

                        grid[delRow][delCol] = 2;
                        fresh--;

                        q.push({delRow,delCol});
                        rotten = true;
                    }
                }
            }

            if(rotten) minutes++;
        }

        return fresh == 0 ? minutes : -1;
    }
};
