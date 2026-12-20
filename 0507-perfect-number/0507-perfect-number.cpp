class Solution {
public:
    bool checkPerfectNumber(int num) {
        if (num <= 1)
            return false;
        vector<int> test;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                test.push_back(i);
                if (i != num / i) {
                    test.push_back(num / i);
                }
            }
        }
        int sum = 1;
        for (int i = 0; i < test.size(); i++) {
            sum += test[i];
        }
        if (sum == num)
            return true;
        else
            return false;
    }
};