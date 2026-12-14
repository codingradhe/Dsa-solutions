// 1049. Last Stone Weight II
// Solved
// Medium
// You are given an array of integers stones where stones[i] is the weight of the ith stone.

// We are playing a game with the stones. On each turn, we choose any two stones and smash them together. Suppose the stones have weights x and y with x <= y. The result of this smash is:

// If x == y, both stones are destroyed, and
// If x != y, the stone of weight x is destroyed, and the stone of weight y has new weight y - x.
// At the end of the game, there is at most one stone left.

// Return the smallest possible weight of the left stone. If there are no stones left, return 0.

 class Solution {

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
        
        return totalsum - 2 * ans;
	}
public:
    int lastStoneWeightII(vector<int>& stones) {
        return minDifference(stones , stones.size());
    }
};
