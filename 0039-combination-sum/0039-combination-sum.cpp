class Solution {
public:
    void funcn(vector<int>& nums, int tar, int rem, vector<int>& curr,
               vector<vector<int>>& ans, int i) {
        if (i == nums.size() || rem < 0)
            return;
        else if (rem == 0) {

            ans.push_back(curr);

            return;
        }
        curr.push_back(nums[i]);
        funcn(nums, tar, rem - nums[i], curr, ans, i);
        curr.pop_back();
        funcn(nums, tar, rem, curr, ans, i + 1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> curr;
        funcn(nums, target, target, curr, ans, 0);
        return ans;
    }
};