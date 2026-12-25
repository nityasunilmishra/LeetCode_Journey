class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        if (n == 0) {
            return 0;
        }

        int maxFruits = 0;
        int left = 0;
        int right = 0;
        unordered_map<int, int> lastSeen;
        int cnt=0;

        while (right < n) {
            int currentFruit = fruits[right];
            if (lastSeen.find(currentFruit) == lastSeen.end() &&
                lastSeen.size() == 2) {
                int oldestFruit = -1, minIdx = n;
                for (auto& [fruit, idx] : lastSeen) {
                    if (idx < minIdx) {
                        minIdx = idx;
                        oldestFruit = fruit;
                    }
                }
                left = minIdx + 1;
                lastSeen[currentFruit] = right;
                lastSeen.erase(oldestFruit);
            } else{
                lastSeen[currentFruit] = right;
                
            }
                maxFruits = max(maxFruits, right - left + 1);
                right++;
        }

        return maxFruits;
    }
};