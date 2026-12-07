class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string digits = "123456789";
        vector<int> result;
        
        int lowLen = to_string(low).length();
        int highLen = to_string(high).length();
        
        for (int len = lowLen; len <= highLen; ++len) {
            for (int start = 0; start <= 9 - len; ++start) {
                int num = stoi(digits.substr(start, len));
                
                if (num >= low && num <= high) {
                    result.push_back(num);
                }
            }
        }
        
        return result;
    }
};