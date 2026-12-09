class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> mpS, mpT;

        for (int i = 0; i < s.size(); i++) {
            if (mpS[s[i]] != mpT[t[i]]) {
                return false;
            }
            mpS[s[i]] = i + 1;
            mpT[t[i]] = i + 1;
        }

        return true;
    }
};