class Solution {
public:
     vector<int> rows = {-1,0, 0,1};
     vector<int> cols = {0, -1,1,0};

    bool isSafe(int row, int col, int r, int c){
        return row >= 0 && row < r && col >= 0 && col < c;
    }

    void DFS(int row, int col,vector<vector<int>> &grid, vector<vector<bool>> &visited){
       visited[row][col] = 1;
       int r = grid.size();
       int c = grid[0].size();

       for(int i = 0; i < 4; i++){
          if(isSafe(row+rows[i], col+cols[i],r, c) && !visited[row+rows[i]][col+cols[i]] && grid[row+rows[i]][col+cols[i]] == 1){
            grid[row+rows[i]][col+cols[i]] = 0;
            DFS(row+rows[i], col+cols[i], grid, visited);
          }
       }

    }

    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> visited(n, vector<bool>(m,0));

        for(int i = 0; i< n; i++){
            if(grid[i][0] == 1){
                grid[i][0] = 0;
                DFS(i, 0, grid, visited);
            }
        }
        for(int i = 0; i< m; i++){
            if(grid[0][i] == 1){
                grid[0][i] = 0;
                DFS(0, i, grid, visited);
            }
        }
        for(int i =  0; i< n; i++){
            if(grid[i][m-1] == 1){
                grid[i][m-1] = 0;
                DFS(i, m-1, grid, visited);
            }
        }
        for(int i = 0; i< m; i++){
            if(grid[n-1][i] == 1){
                grid[n-1][i] = 0;
                DFS(n-1, i, grid, visited);
            }
        }

         
        int cnt = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j <m; j++){
                if(grid[i][j] == 1){
                    cnt++;
                }
            }
        }
      return cnt;
    }
};