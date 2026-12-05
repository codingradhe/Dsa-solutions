// 63. Unique Paths II
// Solved
// Medium
// You are given an m x n integer array grid. There is a robot initially located at the 
// top-left corner (i.e., grid[0][0]). The robot tries to move to the bottom-right corner
//   (i.e., grid[m - 1][n - 1]). The robot can only move either down or right at any point in time.

// An obstacle and space are marked as 1 or 0 respectively in grid. A path that the robot takes
// cannot include any square that is an obstacle.

// Return the number of possible unique paths that the robot can take to reach the bottom-right corner.

// The testcases are generated so that the answer will be less than or equal to 2 * 109.

  
class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<int>top(n , 0);
        int pre = 1;
      // all top grid element have only one path so initilize all top grid with one if no obstakles in path
        for(int i = 0; i < n; i++){
            if(grid[0][i] == 1) {
                pre = 0;
            }
            top[i] = pre;
        }
      // now transform each top by each row
        for(int i = 1; i < m ; i++){
            vector<int>temp(n ,0);
            int pre = 0;
            for(int j = 0; j < n; j++){
              // obstakles found in path
                if(grid[i][j] == 1){
                    pre = 0;
                    temp[j] = 0;
                }
                  // no obstakles
                else{
                    temp[j] = pre + top[j];
                    pre = temp[j];
                }
            }
            top = temp;
        }
        return top[n - 1];
    }
};
