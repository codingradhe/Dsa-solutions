// 120. Triangle
// Solved
// Medium

// Given a triangle array, return the minimum path sum from top to bottom.

// For each step, you may move to an adjacent number of the row below. More
//   formally, if you are on index i on the current row, you may move to either index i or index i + 1 on the next row.

class Solution {
public:
    int minimumTotal(vector<vector<int>>& tle) {
        int n = tle.size();
        vector<int> top = tle[0];
        vector<int> delcol = {-1,0};
        for (int i = 1; i < n; i++) {
            int size = tle[i].size();
          // change current temp vector size to currunt row size of triangle row
            vector<int> temp(size, 0);
            for (int j = 0; j < size; j++) {
                int mini = INT_MAX;
                for (int k = 0; k < 2; k++) {
                    int nrow = i - 1;
                    int ncol = j + delcol[k];
                    if (ncol >= 0 && ncol < size - 1) {
                        mini = min(mini, top[ncol]);
                    }
                }
                temp[j] = mini + tle[i][j];
            }
            top = temp;
        }
        int ans = INT_MAX;
        for (int i = 0; i < top.size(); i++)
            ans = min(ans, top[i]);
        return ans;
    }
};
