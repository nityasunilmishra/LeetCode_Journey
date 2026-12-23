class Solution {
public:
    int jump(vector<int>& nums) {
        int jump=0;
        int currentEnd=0;
        int farthest=0;
        for(int i=0;i<nums.size();i++){
            farthest=max(farthest,i+nums[i]);
            if(i==currentEnd&&i!=nums.size()-1){
                jump+=1;
                currentEnd=farthest;
            }
        }  
        return jump;     
    }
};