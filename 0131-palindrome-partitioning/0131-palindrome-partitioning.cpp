class Solution {
public:
    bool isPalindrome(const string& s, int left, int right) {
    while (left < right) {
        if (s[left] != s[right]) return false;
        left++;
        right--;
    }
    return true;
}
    void funcn(string s,int i,vector<string> curr,vector<vector<string>> &ans){
        if(i==s.size()){
            ans.push_back(curr);
            return;
        }
        for(int end=i;end<s.size();end++){
            if(isPalindrome(s,i,end)){ curr.push_back(s.substr(i, end - i + 1));
            funcn(s,end+1,curr,ans);
            curr.pop_back();
            }
        }
    }    
    vector<vector<string>> partition(string s) {
    vector<vector<string>> ans; 
    vector<string> curr ; 
    funcn(s,0,curr,ans);
    return ans;    
    }
};