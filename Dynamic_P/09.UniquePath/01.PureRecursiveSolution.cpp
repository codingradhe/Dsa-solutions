// 62. Unique Paths
// Solved
// Medium
// There is a robot on an m x n grid. The robot is initially located at the top-left corner 
//   (i.e., grid[0][0]). The robot tries to move to the bottom-right corner
// (i.e., grid[m - 1][n - 1]). The robot can only move either down or right at any point in time.

// Given the two integers m and n, return the number of possible unique paths that
// the robot can take to reach the bottom-right corner.

// The test cases are generated so that the answer will be less than or equal to 2 * 109.


class Solution {
    void findpath(int row , int col,int m , int n, int &ans , vector<pair<int , int>> &grid){
        if(row == m - 1&& col == n - 1) {
            ans++;
            return ;
        }
        for(int i = 0; i < 2; i++){
            int nrow = row + grid[i].first;
            int ncol = col + grid[i].second;
            if(ncol <= n && nrow <= m){
                findpath(nrow , ncol, m ,n , ans,grid);
            }
        }
        return ;
    }
public:
    int uniquePaths(int m, int n) {
        int ans = 0;
        vector<pair<int,int>> grid = {{1,0},{0 , 1}};
        findpath(0 , 0 ,m , n , ans ,grid);
        return ans; 
    }
};
