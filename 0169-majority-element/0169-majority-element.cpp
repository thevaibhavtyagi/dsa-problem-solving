class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cd = 0, count = 0;

        for(auto& num : nums) {
            if(count == 0) {
                cd = num;
            }

            count += (cd == num) ? 1 : -1;
        }

        return cd;
    }
};