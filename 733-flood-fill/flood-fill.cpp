
class Solution {
public:

    void check(vector<vector<int>>& image, int sr, int sc,
               int color, int oldColor,
               vector<vector<int>>& visited) {

        int n = image.size();
        int m = image[0].size();

        if (sr < 0 || sc < 0 || sr >= n || sc >= m)
            return;

        if (visited[sr][sc] == 1 || image[sr][sc] != oldColor)
            return;

        visited[sr][sc] = 1;

        image[sr][sc] = color;

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int newRow = sr + delRow[i];
            int newCol = sc + delCol[i];

            check(image, newRow, newCol, color, oldColor, visited);
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int n = image.size();
        int m = image[0].size();

        int oldColor = image[sr][sc];

        if (oldColor == color)
            return image;

        vector<vector<int>> visited(n, vector<int>(m, 0));

        check(image, sr, sc, color, oldColor, visited);

        return image;
    }
};
