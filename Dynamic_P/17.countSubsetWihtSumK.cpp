// 731. Count subsets with sum K
// Given an array arr of n integers and an integer K, count the number of subsets of the given array that
// have a sum equal to K. Return the result modulo (109 + 7).


// class Solution{
// 	public:
    // int getsum(int idx , int sum, vector<int> &arr,vector<vector<int>>&
    // dp){
    //     if(idx == 0) {
    //         if(sum == 0 && arr[0] == 0) return dp[idx][0]  = 2;
    //         if(sum == 0 || sum == arr[0]) return dp[idx][sum] = 1;
    //         return dp[idx][sum] = 0;
    //     }

    //     int take = 0;
    //     if(sum >= arr[idx]) take = getsum(idx - 1, sum - arr[idx], arr,dp);

    //     int nottake = getsum(idx - 1, sum , arr,dp);
    //     return dp[idx][sum] = take + nottake;
    // }
class Solution{
	public:
	int perfectSum(vector<int>&arr, int k){
        int n = arr.size();
        int mod = 1e9 + 7;
        //vector<vector<int>> dp(arr.size() ,vector<int> (k+1,0));
        //for(int i = 0; i < n; i++) dp[i][0] = 1;
        vector<int> curr(k + 1,0),pre(k + 1, 0);
        pre[0] = 1;
        if(arr[0] == 0) pre[0] = 2;
        if(arr[0] != 0 && arr[0] <= k) pre[arr[0]] = 1;
        for(int i = 1; i < n; i++){
            for(int target = 0; target <= k; target++){
                int take = 0;
                if(target >= arr[i]) take = pre[target - arr[i]];

                int nottake = pre[target];
                curr[target] = (take + nottake) % mod;
            }
            pre = curr;
        }
        return pre[k] % mod;
	}
};
