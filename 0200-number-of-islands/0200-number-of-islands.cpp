
class Solution {
    void bfs(int row, int col, vector<vector<char>>& grid,
             vector<vector<int>>& vis) {

        vis[row][col] = 1;

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;
        q.push({row, col});

        // Four directions: up, down, left, right
        int delrow[] = {-1, 1, 0, 0};
        int delcol[] = {0, 0, -1, 1};

        while(!q.empty()) {

            int row = q.front().first;
            int col = q.front().second;

            q.pop();

            for(int i = 0; i < 4; i++) {

                int neighbour_row = row + delrow[i];
                int neighbour_col = col + delcol[i];

                if(neighbour_row >= 0 && neighbour_row < n &&
                   neighbour_col >= 0 && neighbour_col < m &&
                   grid[neighbour_row][neighbour_col] == '1' &&
                   !vis[neighbour_row][neighbour_col]) {

                    vis[neighbour_row][neighbour_col] = 1;

                    q.push({neighbour_row, neighbour_col});
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int count = 0;

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int row = 0; row < n; row++) {

            for(int col = 0; col < m; col++) {

                if(!vis[row][col] && grid[row][col] == '1') {

                    count++;

                    bfs(row, col, grid, vis);
                }
            }
        }

        return count;
    }
};
