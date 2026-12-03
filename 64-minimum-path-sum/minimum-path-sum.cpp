class Solution {
public:
    // int solve(vector<vector<int>>&grid,int i,int j){
    //     int m=grid.size();
    //     int n=grid[0].size();
    //     //getting answer
    //     if(i==m-1&&j==n-1){
    //         return grid[i][j];
    //     }
    //     //out of boundary
    //     if(i>=m||j>=n){
    //         return INT_MAX;
    //     }
    //     int right=solve(grid,i,j+1);
    //     int down=solve(grid,i+1,j);
    //     int ans=min(right,down);
    //     if(ans==INT_MAX){
    //         return INT_MAX;
    //     }
    //     return grid[i][j]+ans;
    // }
     int solve(vector<vector<int>>& grid, int i, int j,
              vector<vector<int>>& dp) {
        int m = grid.size();
        int n = grid[0].size();

        if (i >= m || j >= n) {
            return INT_MAX;
        }

        if (i == m - 1 && j == n - 1) {
            return grid[i][j];
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int right = solve(grid, i, j + 1, dp);
        int down = solve(grid, i + 1, j, dp);

        int ans = min(right, down);

        if (ans == INT_MAX) {
            return dp[i][j] = INT_MAX;
        }

        return dp[i][j] = grid[i][j] + ans;
    }
    int minPathSum(vector<vector<int>>& grid) {
      // return solve(grid,0,0);
       int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, -1));

        return solve(grid, 0, 0, dp);
    }
};