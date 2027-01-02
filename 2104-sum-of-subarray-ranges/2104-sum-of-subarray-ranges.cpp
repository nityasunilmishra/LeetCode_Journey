class Solution {
private:
    
    long long LargestSum(vector<int>& nums){
        int n=nums.size();
        long long sum=0;

        vector<int>nge(n,n);
        vector<int>pge(n,-1);
        stack<int>st;

        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&nums[st.top()]<nums[i]){
                st.pop();    
            }
            if(!st.empty()) nge[i]=st.top();
            st.push(i);
        }

        st=stack<int>();

        for(int i=0;i<n;i++){
            while(!st.empty()&&nums[st.top()]<=nums[i]){
                st.pop();    
            }
            if(!st.empty()) pge[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<n;i++){
            long long contr = 1LL * (nge[i] - i) * (i - pge[i]) * nums[i];
            sum=sum+contr;
        }
        return sum;
    }

    long long SmallestSum(vector<int>& nums){
        int n=nums.size();
        long long sum=0;

        vector<int>nse(n,n);
        vector<int>pse(n,-1);
        stack<int>st;

        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&nums[st.top()]>nums[i]){
                st.pop();    
            }
            if(!st.empty()) nse[i]=st.top();
            st.push(i);
        }

        st=stack<int>();

        for(int i=0;i<n;i++){
            while(!st.empty()&&nums[st.top()]>=nums[i]){
                st.pop();    
            }
            if(!st.empty()) pse[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<n;i++){
            long long contr = 1LL * (nse[i] - i) * (i - pse[i]) * nums[i];
            sum=sum+contr;
        }
        return sum;
    }


public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum1=0 , sum2=0 , sum=0;
        sum1 = LargestSum(nums);
        sum2 = SmallestSum(nums);
        sum = sum1 - sum2;

    return sum;    
    }
};