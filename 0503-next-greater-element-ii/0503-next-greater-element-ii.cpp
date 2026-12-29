class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> st;

        int i = 0;
        while (i < n * 2) {
            int curr = nums[i % n];
            while (!st.empty() && nums[st.top()] < curr) {
                ans[st.top()] = curr;
                st.pop();
            }
            if (i < n) {
                st.push(i);
            }
            i++;
        }
        return ans;
    }
};