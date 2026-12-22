class Solution {
public:
    void func(vector<int>& nums,int i,vector<int>& curr,vector<vector<int>>& ans){
        if(i==nums.size()){
             ans.push_back(curr);
             return;
        }
        curr.push_back(nums[i]);
        func(nums,i+1,curr,ans);
        curr.pop_back();
        func(nums,i+1,curr,ans);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int i=0;
        vector<int> curr;
        vector<vector<int>> ans;
        func(nums,i,curr,ans) ;
        return ans;   
    }
};