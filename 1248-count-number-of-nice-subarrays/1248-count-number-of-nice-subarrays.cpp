class Solution {
private:
    int atMost(vector<int>& nums, int k) {
        if (k < 0) return 0;
        
        int n = nums.size();
        int left = 0;
        int right = 0;
        int oddCount = 0;
        int total = 0;
        
        while (right < n) {
            if (nums[right] % 2 != 0) {
                oddCount++;
            }

            while (oddCount > k) {
                if (nums[left] % 2 != 0) {
                    oddCount--;
                }
                left++;
            }

            total += right - left + 1;
            right++;
        }
        
        return total;
    }

public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};