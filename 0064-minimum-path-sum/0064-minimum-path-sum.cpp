class Solution {
public:
    int recursion(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&dp){
        if (i<0 || j<0)return INT_MAX;
        if (i==0 && j==0)return grid[i][j];
        if (dp[i][j]!=-1)return dp[i][j];
        int up=recursion(i-1,j,grid,dp);
        int left=recursion(i,j-1,grid,dp);
        return dp[i][j]=min(up,left)+grid[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return recursion(n-1,m-1,grid,dp);
    }
};