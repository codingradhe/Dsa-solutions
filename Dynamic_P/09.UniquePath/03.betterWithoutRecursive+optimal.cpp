62. Unique Paths
Solved
Medium
There is a robot on an m x n grid. The robot is initially located at the top-left 
  corner (i.e., grid[0][0]). The robot tries to move to the bottom-right corner
(i.e., grid[m - 1][n - 1]). The robot can only move either down or right at any point in time.

Given the two integers m and n, return the number of possible unique paths that the robot
can take to reach the bottom-right corner.

The test cases are generated so that the answer will be less than or equal to 2 * 109.
  class Solution {
    // int findpath(int row , int col ,vector<vector<int>> &dp){
    //     if(row == 0 && col == 0) return 1;
    //     if(dp[row][col] != - 1) return dp[row][col];
    //     int left = 0 , right = 0;
    //     if(row - 1 >= 0 && col >= 0){
    //         left = findpath(row - 1, col , dp);
    //     }
    //     if(row >= 0 && col - 1 >= 0){
    //         right = findpath(row , col - 1 , dp);
    //     }
        
    //     return dp[row][col] = left + right;
    // }
public:
    int uniquePaths(int m, int n) {
        // vector<vector<int>>dp(m ,vector<int>(n , -1));
        // for(int i = 0; i < m; i++) dp[i][0] = 1;
        // for(int i = 0; i < n; i++) dp[0][i] = 1;
        // for(int i = 1; i < m ; i++){
        //     for(int j = 1; j < n; j++){
        //         int top = dp[i - 1][j];
        //         int left = dp[i][j - 1];
        //         dp[i][j] = top + left;
        //     }
        // }
        // return dp[m - 1][n - 1];
        if(m == 1 || n == 1) return 1;
        vector<int>top(n , 1);
        for(int i = 1; i < m ; i++){
            vector<int>temp(n ,0);
            int pre = 0;
            for(int j = 0; j < n; j++){
                temp[j] = top[j] + pre;
                pre = temp[j];
            }
            top = temp;
        }
        return top[n - 1];
    }
};
