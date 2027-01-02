class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        const int MOD = 1e9 + 7;

        vector<int> nse(n, n);
        vector<int> pse(n, -1);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            if (!st.empty())
                nse[i] = st.top();
            st.push(i);
        }

        st = stack<int>();

        for (int i = 0; i <= n - 1; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (!st.empty())
                pse[i] = st.top();
            st.push(i);
        }

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long contrib = 1LL * (i - pse[i]) * (nse[i] - i) * arr[i];
            sum = (sum + contrib % MOD) % MOD;
        }
        return static_cast<int>(sum);
    }
};