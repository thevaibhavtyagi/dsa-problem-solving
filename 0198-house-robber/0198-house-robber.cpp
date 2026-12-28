class Solution {
public:
    int solve(int i, vector<int>& nums, vector<int>& dp) {
        if(i == 0) {
            return 0;
        }

        if(i == 1) {
            return nums[0];
        }

        if(dp[i] != -1) {
            return dp[i];
        }

        int skip = solve(i - 1, nums, dp);
        int rob = nums[i - 1] + solve(i - 2, nums, dp);

        dp[i] = max(skip, rob);

        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1, -1);

        return solve(n, nums, dp);
    }
};