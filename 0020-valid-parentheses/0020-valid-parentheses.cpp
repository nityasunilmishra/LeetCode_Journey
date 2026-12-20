class Solution {
public:
    bool isValid(string s) {
        vector<char> test;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                test.push_back(s[i]);
            } else {
                if (test.empty()) return false;
                if (s[i] == ')' && test.back() == '(') test.pop_back();
                else if (s[i] == ']' && test.back() == '[') test.pop_back();
                else if (s[i] == '}' && test.back() == '{') test.pop_back();
                else return false;
            }
        }
        return test.empty();
    }
};
