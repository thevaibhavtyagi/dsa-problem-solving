class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {

        unordered_map<int, int> mp;

        // Count frequency
        for (int x : nums) {
            mp[x]++;
        }

        // Custom sorting
        sort(nums.begin(), nums.end(), [&](int a, int b) {

            if (mp[a] != mp[b]) {
                return mp[a] < mp[b];
            }

            return a > b;
        });

        return nums;
    }
};