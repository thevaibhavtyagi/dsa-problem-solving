class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;

        int n = nums.size();

        int r = n / 2;

        for(int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }

        for(auto& num: mp) {
            if(num.second > r) {
                return num.first;
            }
        }

        return {};
    }
};