class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);
                diff[start]++;
                diff[end + 1]--;
            }
        }

        vector<bool> state(n, false);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            state[i] = (cur > 0);
        }

        int cnt = 0;
        int k = 0;
        while (k < n) {
            if (!state[k]) {
                int pos = min(n - 1, k + 1);
                cnt++;

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);
                for (int j = left; j <= right; j++) {
                    state[j] = true;
                }

                k = pos + 2; 
            } else {
                k++;
            }
        }

        return cnt;
    }
};