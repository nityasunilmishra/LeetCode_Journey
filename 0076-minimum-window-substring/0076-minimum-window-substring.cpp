class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        vector<int> freq1(128, 0); 
        vector<int> freq2(128, 0); 

        for (char c : t) {
            freq1[c]++;
        }

        int have = 0;
        int need = t.size(); 
        int left = 0;
        int minLen = INT_MAX;
        int startIdx = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];
            freq2[c]++;

            if (freq1[c] > 0 && freq2[c] <= freq1[c]) {
                have++;
            }

            while (have == need) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    startIdx = left;
                }

                char lChar = s[left];
                freq2[lChar]--;

               
                if (freq1[lChar] > 0 && freq2[lChar] < freq1[lChar]) {
                    have--;
                }
                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(startIdx, minLen);
    }
};