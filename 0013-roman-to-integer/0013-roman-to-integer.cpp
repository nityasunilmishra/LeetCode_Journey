class Solution {
public:
    int romanToInt(string s) {
        int num = 0;
        map<char, int> roman = {
            {'I', 1}, {'V', 5}, {'X', 10},
            {'L', 50}, {'C', 100}, {'D', 500}, {'M', 1000}
        };

        for (int i = s.size() - 1; i >= 0; i--) {
            int value = roman[s[i]];

            if (i > 0 && roman[s[i - 1]] < roman[s[i]]) {
                value -= roman[s[i - 1]];
                i--; 
            }

            num += value;
        }

        return num;
    }
};