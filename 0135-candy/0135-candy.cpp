class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        vector<int> allocate(n,1);
        int total=0;
        for(int i=1;i<n;i++){
            if(ratings[i]>ratings[i-1]){
                allocate[i] = allocate[i - 1] + 1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(ratings[i] > ratings[i + 1]){
                allocate[i] = max(allocate[i], allocate[i + 1] + 1);
            }
        }
        for(int i=0;i<n;i++){
            total+=allocate[i];
        }
        return total;        
    }
};