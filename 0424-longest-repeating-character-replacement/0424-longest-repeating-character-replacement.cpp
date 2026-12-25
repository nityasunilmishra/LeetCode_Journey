class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        if (n == 0) {
            return 0;
        }

        int left = 0;
        int freq[26] = {0};
        int maxFreq=0;
        int best = 0;

        for (int right = 0; right < n; right++) {
            freq[s[right]-'A']++;
            maxFreq = max(maxFreq, freq[s[right]-'A']);
            while ((right-left+1)-maxFreq>k) {
                freq[s[left]-'A']--;
                left++;
                
            }
            best = max(best, right - left + 1);
        }

        return best;
    }
};
