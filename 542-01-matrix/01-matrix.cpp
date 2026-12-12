
class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int n = mat.size();
        int m = mat[0].size();

        vector<vector<int>> ans(n, vector<int>(m, -1));

        queue<pair<int,int>> q;

        int newrow[] = {1, -1, 0, 0};
        int newcol[] = {0, 0, 1, -1};

        for(int row = 0; row < n; row++) {
            for(int col = 0; col < m; col++) {

                if(mat[row][col] == 0) {
                    q.push({row, col});
                    ans[row][col] = 0;
                }
            }
        }

        while(!q.empty()) {

            auto [row, col] = q.front();
            q.pop();

            for(int dir = 0; dir < 4; dir++) {

                int delrow = row + newrow[dir];
                int delcol = col + newcol[dir];

                if(delrow >= 0 && delrow < n &&
                   delcol >= 0 && delcol < m &&
                   ans[delrow][delcol] == -1) {

                    ans[delrow][delcol] = ans[row][col] + 1;

                    q.push({delrow, delcol});
                }
            }
        }

        return ans;
    }
};


