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
        while (i + 1 < nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }
        func(nums,i+1,curr,ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 
        int i=0;
        vector<int> curr;
        vector<vector<int>> ans;
        func(nums,i,curr,ans) ;
        return ans;   
    }
};    
 
