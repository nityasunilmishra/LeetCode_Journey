class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int ten=0;
        bool ans=true;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5) five++;
            else if(bills[i]==10){
                ten++;
                if(five) five--;
                else ans=false;
            } 
            else if(bills[i]==20){
                 if(five>=1&&ten>=1){
                    five--;
                    ten--;
                }
                else if(five>=3) five-=3;
                
                else ans=false;
            }

        }
        return ans;
    }
};