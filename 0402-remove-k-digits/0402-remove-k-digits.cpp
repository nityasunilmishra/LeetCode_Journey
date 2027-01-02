class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size();
        if (k >= n) return "0";

        stack<char> st;
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top() > num[i] && cnt < k) {
                st.pop();
                cnt++;
            }
            st.push(num[i]);
        }

        while (!st.empty() && cnt < k) {
            st.pop();
            cnt++;
        }

        string ans;
        ans.reserve(st.size());
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());

        
        int idx = 0;
        while (idx < ans.size() && ans[idx] == '0') {
            idx++;
        }
        ans = ans.substr(idx);


        return ans.empty() ? "0" : ans;
    }
};