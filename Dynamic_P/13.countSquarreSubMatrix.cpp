// 1277. Count Square Submatrices with All Ones
// Solved
// Medium
// Given a m * n matrix of ones and zeros, return how many square submatrices have all ones.

 // brute force solution
class Solution {
    int findsquare(int row1,int row2 ,int col1, int col2, int num , vector<vector<int>> &mat){
        while(row2 < mat.size() && col2 < mat[0].size()) {
            bool hor = true , ver = true;
            if(col2 < mat[0].size()){
                for(int i = col1; i <= col2;i++){
                    if(mat[row2][i] == 0) {
                        hor = false;
                    }
                }
            }
            if(row2 < mat.size()){
                for(int i = row1; i <= row2;i++){
                    if(mat[i][col2] == 0) {
                        ver = false;
                    }
                }
            }
            if(hor && ver) {
                num++;
                col2++, row2++;
            }
            else break;
        }
        return num;
    }
public:
    int countSquares(vector<vector<int>>& mat) {
        int m = mat.size() , n = mat[0].size();
        int ans = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 1){
                    int count = findsquare(i , i + 1, j , j + 1, 1, mat);
                    ans += count;
                }
            }
        }
        return ans;
    }
};

// ❤️❤️❤️❤️❤️ optimal solution
class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {

        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int ans = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(matrix[i][j] == 1) {

                    if(i == 0 || j == 0) {
                        dp[i][j] = 1;
                    }
                    else {
                        dp[i][j] = 1 + min({
                            dp[i-1][j],
                            dp[i][j-1],
                            dp[i-1][j-1]
                        });
                    }

                    ans += dp[i][j];
                }
            }
        }

        return ans;
    }
};
