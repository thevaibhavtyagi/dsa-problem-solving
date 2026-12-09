class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            int cd = target - nums[i];

            if(mp.count(cd)) {
                return {mp[cd], i};
            }

            mp[nums[i]] = i;
        }

        return {-1, -1};
    }
};