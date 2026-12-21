class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int i, int j, int n, int m) {
        if (i < 0 || i >= n || j < 0 || j >= m)
            return false;

        return true;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> rotten;
        int fresh = 0;
        int time = 0;
        int i, j;

        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    rotten.push({i, j});
                    grid[i][j] = -2;
                }

                else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        while (!rotten.empty() && fresh > 0) {
            time++;
            int s = rotten.size();

            while (s--) {
                pair<int, int> t = rotten.front();
                rotten.pop();

                int r = t.first;
                int c = t.second;

                for (int k = 0; k < 4; k++) {
                    int row = r + x[k];
                    int col = c + y[k];

                    if (valid(row, col, n, m) && grid[row][col] == 1) {
                        rotten.push({row, col});
                        grid[row][col] = -2;
                        fresh--;
                    }
                }
            }
        }

        if(fresh > 0)return -1;
        
        return time;
    }
};