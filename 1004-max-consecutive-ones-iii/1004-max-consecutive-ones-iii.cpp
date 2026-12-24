class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int cnt=0;
        int left=0;
        int right=0;
        int best=0;
        while(right<=n-1){
            if(nums[right]==0){
                cnt++;
            } 
            while(cnt>k&&left <= right) {
                left++;
                if(left<=n-1&&nums[left-1]==0) cnt--;
            }
            right++;
            best = max(best, right - left);
        }
        return best;
    }
};