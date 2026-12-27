class Solution {
public:
    int numberOfSubstrings(string s) {
    int n = s.size();
    int left = 0;
    vector<int>cnt(3,0);
    int total = 0;
    for(int right=0;right<n && left<n;right++){
        cnt[s[right]-'a']++;
        while(cnt[0]>0&&cnt[1]>0&&cnt[2]>0){
            total+=n-right;
            cnt[s[left]-'a']--;
            left++;
        }
    }
    return total;    
    }
};