class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> hash;
        int n = s.size();
        int left = 0, maxcnt = 0;

        for (int right = 0; right < n; right++) {
            while (hash.find(s[right]) != hash.end()) {
                hash.erase(s[left]); 
                left++;
            }
            hash.insert(s[right]);
            maxcnt = max(maxcnt, right - left + 1);
        }
        return maxcnt;
    }
};;