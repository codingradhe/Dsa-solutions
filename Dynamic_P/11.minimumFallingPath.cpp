// 931. Minimum Falling Path Sum
// Solved
// Medium

// Given an n x n array of integers matrix, return the minimum sum of any falling path through matrix.

// A falling path starts at any element in the first row and chooses the element 
// in the next row that is either directly below or diagonally left/right. Specifically, the
//   next element from position (row, col) will be (row + 1, col - 1), (row + 1, col), or (row + 1, col + 1).



class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
        int  n = mat.size();
        vector<int> top = mat[0];
        vector<int> delcol = {-1 ,0 ,1}; 
        for(int i = 1; i < n; i++){
            vector<int>temp( n , 0);
            for(int j = 0; j < n; j++){
                int mini = INT_MAX;
                for(int k = 0; k < 3; k++){
                    int nrow = i - 1;
                    int ncol = j + delcol[k];
                    if(ncol >= 0 && ncol < n){
                        mini = min(mini, top[ncol]);
                    }
                }
                temp[j] = mini + mat[i][j];
            }
            top = temp;
        }
        int ans = INT_MAX;
        for(int i = 0; i < n; i++) ans = min(ans , top[i]);
        return ans;
    }
};
