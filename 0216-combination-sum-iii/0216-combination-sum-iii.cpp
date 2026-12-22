class Solution {
public:
    void funcn(vector<int>& nums, int rem,int k, vector<int>& curr,
               vector<vector<int>>& ans, int i) {
         if (rem == 0&&curr.size()==k) {
            ans.push_back(curr);
            return;
        }
        else if (i == nums.size() || rem < 0|| curr.size() > k)
            return;
        
        curr.push_back(nums[i]);
        funcn(nums, rem - nums[i],k, curr, ans, i + 1);
        curr.pop_back();
        funcn(nums, rem,k, curr, ans, i + 1);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums={1,2,3,4,5,6,7,8,9};
        vector<vector<int>> ans;
        vector<int> curr;
        funcn(nums,n,k,curr, ans, 0);
        return ans;
    }
};