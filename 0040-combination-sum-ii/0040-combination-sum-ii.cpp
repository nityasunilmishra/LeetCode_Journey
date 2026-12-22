class Solution {
public:
    void funcn(vector<int>& nums, int tar, int rem, vector<int>& curr,
               vector<vector<int>>& ans, int i) {
         if (rem == 0) {
            ans.push_back(curr);
            return;
        }
        else if (i == nums.size() || rem < 0)
            return;
        
        curr.push_back(nums[i]);
        funcn(nums, tar, rem - nums[i], curr, ans, i + 1);
        curr.pop_back();
        while (i + 1 < nums.size() && nums[i] == nums[i + 1]) {
            i++;
        }
        funcn(nums, tar, rem, curr, ans, i + 1);
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> curr;
        funcn(nums, target, target, curr, ans, 0);
        return ans;
    }
};