class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());

        int longest = 0;

        for(auto& num : numSet) {
            if(numSet.find(num - 1) == numSet.end()) {
                int currN = num;
                int currS = 1;
            

            while(numSet.find(currN + 1) != numSet.end()) {
                currN++;
                currS++;
            }

            longest = max(longest, currS);
        }
    
    }

        return longest;
    }
};