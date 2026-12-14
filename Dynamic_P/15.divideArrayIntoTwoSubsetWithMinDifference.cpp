// 330. Partition a set into two subsets with minimum absolute sum difference



class Solution{
    vector<bool> SubsetSum(vector<int> &nums, int sum) {
        int n = nums.size();

        vector<bool> pre(sum + 1, false);
        vector<bool> curr(sum + 1, false);

        pre[0] = true;

        if(nums[0] <= sum)
            pre[nums[0]] = true;

        for(int i = 1; i < n; i++) {
            curr[0] = true;

            for(int target = 1; target <= sum; target++) {

                bool take = false;

                if(target >= nums[i])
                    take = pre[target - nums[i]];

                bool nottake = pre[target];

                curr[target] = take || nottake;
            }

            pre = curr;
        }

        return pre;
    }
  public:
	int minDifference(vector<int>&arr, int n)  { 
        int totalsum = 0;
        for(int i = 0; i < n; i++){
            totalsum += arr[i];
        }
        int sum = totalsum  / 2;
        vector<bool>result =  SubsetSum(arr, sum);
        int ans = 0;
        for(int i = sum; i >= 0; i--){
            if(result[i]) {
                ans = i;
                break;
            }
        }
        // for(int i = sum; i >= mini; i--){
        //     if(SubsetSum(arr, i)){
        //         int sum1 = i;
        //         int sum2 = totalsum - i;
        //         return sum2 - sum1;
        //     }
        // }
        return totalsum - 2 * ans;
	}
};
