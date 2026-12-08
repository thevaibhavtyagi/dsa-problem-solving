class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ansIndex = 0;
        long long minDiff = LLONG_MAX;
        
        long long prefixSum = 0;
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);

        for (int i = 0; i < n; ++i) {
            prefixSum += nums[i];
            long long suffixSum = totalSum - prefixSum;

            long long leftAvg = prefixSum / (i + 1);
            
            long long rightAvg = (i == n - 1) ? 0 : suffixSum / (n - i - 1);

            long long currentDiff = abs(leftAvg - rightAvg);

            if (currentDiff < minDiff) {
                minDiff = currentDiff;
                ansIndex = i;
            }
        }

        return ansIndex;
    }
};