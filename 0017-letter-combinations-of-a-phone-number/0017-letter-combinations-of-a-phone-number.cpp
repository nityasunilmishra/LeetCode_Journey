class Solution {
public:
    void funcn(string digits, int i, string curr, vector<string>& ans,
               unordered_map<char, string>& mpp){
        if(i==digits.size()){
        ans.push_back(curr);
        return;
        }
        string temp = mpp[digits[i]];
        for(char val : temp){
           curr=curr+val;
           funcn(digits,i+1,curr,ans,mpp);
           curr.pop_back();
        }
    
    }
     vector<string> letterCombinations(string digits) {
        if (digits.empty())
            return {};
        unordered_map<char, string> mpp = {
            {'2', "abc"}, {'3', "def"},  {'4', "ghi"}, {'5', "jkl"},
            {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}};
        string curr;
        vector<string> ans;
        funcn(digits, 0, curr, ans, mpp);
        return ans;
    }
};