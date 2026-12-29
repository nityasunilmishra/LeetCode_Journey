class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int>stack;
        unordered_map<int , int>mpp;
        vector<int>ans(nums1.size(),-1);
        for(int i=0;i<nums2.size();i++){
            while(!stack.empty()&&stack.top()<nums2[i]){
                mpp[stack.top()]=nums2[i];
                stack.pop();
            }
            stack.push(nums2[i]);
        }
        for(int j=0;j<nums1.size();j++){
            if(mpp.find(nums1[j]) != mpp.end()){
                ans[j]=mpp[nums1[j]];
            }
        }
        return ans;    
    }
};