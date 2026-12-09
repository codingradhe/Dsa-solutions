Subset Sum Problem
Solved

Given an array of positive integers arr[] and a value sum, find if there is a subset of arr[] with
sum equal to given sum. 

class Solution {
  public:
    // bool getsum(int idx , int sum , vector<int> &arr,vector<vector<int>>&
    // dp){
    //     if(sum == arr[idx]) return  dp[idx][sum]  = true;
    //     if(idx == 0) return dp[idx][sum] =  false;
    //     if(dp[idx][sum] != -1) return dp[idx][sum];
    //     bool take = false;
    //     if(sum > arr[idx]) take = getsum(idx - 1, sum - arr[idx] , arr,dp);
    //     bool nottake = getsum(idx - 1, sum , arr,dp);
    //     if(take || nottake) return dp[idx][sum] = true;
    //     return dp[idx][sum] = false;
    // }

    // bool isSubsetSum(vector<int>& arr, int sum) {
    //     int n = arr.size();
    //     vector<vector<int>>dp(n, vector<int>(sum + 1, - 1));
    //     return getsum(arr.size() - 1, sum , arr ,dp);
    // }
    // bool isSubsetSum(vector<int> &arr, int sum) {
    //   int n = arr.size();
    //   vector<vector<bool>> dp(n, vector<bool>(sum + 1, 0));
    //   for (int i = 0; i < n; i++) {
    //     dp[i][0] = true;
    //   }
    //   dp[0][arr[0]] = true;
    //   for (int i = 1; i < n; i++) {
    //     for (int target = 1; target <= sum; target++) {
    //       bool take = false;
    //       if (target >= arr[i])
    //         take = dp[i - 1][target - arr[i]];
    //       bool nottake = dp[i - 1][target];
    //       if (take || nottake)
    //         dp[i][target] = true;
    //     }
    //   }
    //   return dp[n - 1][sum];
    // }
    bool isSubsetSum(vector<int> &arr, int sum) {
      int n = arr.size();
      vector<bool> pre(sum + 1,false), curr(sum + 1,false);
      pre[0] = curr[0] = true;
      pre[arr[0]] = true;
      for (int i = 1; i < n; i++) {
        for (int target = 1; target <= sum; target++) {
          bool take = false;
          if (target >= arr[i])
            take = pre[target - arr[i]];
          bool nottake = pre[target];
          if (take || nottake)
            curr[target] = true;
        }
        pre = curr;
      }
      return pre[sum];
    }
};
