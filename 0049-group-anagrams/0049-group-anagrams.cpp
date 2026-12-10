class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> result;

        for(const auto& str : strs) {
            string ss = str;
            sort(ss.begin(), ss.end());

            mp[ss].push_back(str);

        }
        
        for(const auto& s : mp) {
            result.push_back(s.second);
        }

        return result;
    }
};