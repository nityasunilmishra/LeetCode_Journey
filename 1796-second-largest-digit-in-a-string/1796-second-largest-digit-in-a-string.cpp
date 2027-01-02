class Solution {
public:
    int secondHighest(string s) {
        map<char, int>mpp;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                mpp[s[i]]++;
            }
        }
        if (mpp.size() < 2) return -1;
        return next(mpp.rbegin())->first-'0';
    }
};