class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;
        vector<bool> test(n, false);
        int cnt = n - 2;
        int p = 2;
        while (p * p < n) {
            if (test[p] == false) {
                int mult = p * p;
                while (mult < n) {
                    if (test[mult] == false) {
                        test[mult] = true;
                        cnt--;
                    }
                    mult += p;
                }
            }
            p++;
        }
        return cnt;
    }
};