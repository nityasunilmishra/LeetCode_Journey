class Solution {
public:
    int bulbSwitch(int n) {
        int cnt = 0;
        for (long long k = 1; k * k <= n; k++) {
            cnt++;
        }
        return cnt;
    }
};