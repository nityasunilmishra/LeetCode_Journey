class Solution {
public:
    bool canJump(vector<int>& nums) {
    int i=0;
    int n=nums.size();
    int maxReach=0;
    if(n==1) return true;
    while(i<=n){
        int jump=nums[i];
        if(maxReach!=0) maxReach=max(maxReach-1,jump);
        else maxReach=jump;
        if(maxReach==0&&n!=1) break;
        i++;
        if(i>=n) break;
    }
    if(i>=n-1) return true;
    else return false;  
    }
};