class Solution {
public:
    vector<string> letterCombinations(string digits) 
    {
        if (digits.empty()) 
        {
            return {};
        }
        vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> result = {""};
        for (char digit : digits) 
        {
            string letters = keys[digit - '0'];
            vector<string> temp;
            for (string s : result) 
            {
                for (char c : letters) 
                {
                    temp.push_back(s + c);
                }
            }

            result = temp;
        }
        return result;
    }
};