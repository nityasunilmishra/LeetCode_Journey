class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> test;
        int i=0;
        while (i < n) {
            int j = 0;
            string sa = "";
            while (j <= i) {
                sa += words[j];
                j++;
            }
            test.push_back(sa);
            i++;
        }

        if (find(test.begin(), test.end(), s) != test.end()) {
            return true;
        }
        return false;
    }
};