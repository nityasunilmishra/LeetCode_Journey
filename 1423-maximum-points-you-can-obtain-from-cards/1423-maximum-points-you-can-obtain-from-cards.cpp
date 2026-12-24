class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int leftSum = 0;
        for (int i = 0; i < k; i++) {
            leftSum += cardPoints[i];
        }

        int maxPoints = leftSum;
        int rightSum = 0;

        int left = k - 1;
        int right = n - 1;

        while (left >= 0) {
            leftSum -= cardPoints[left];
            rightSum += cardPoints[right];
            maxPoints = max(maxPoints, leftSum + rightSum);
            left--;
            right--;
        }
        return maxPoints;
    }
};