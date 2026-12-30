class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        if (k > arr.size())
            return "";
        unordered_map<string, int> mpp;
        int cnt = 0;
        for (int i = 0; i < arr.size(); i++) {
            mpp[arr[i]]++;
        }
        for (int j = 0; j < arr.size(); j++) {
            if (mpp[arr[j]] == 1)
                cnt++;
            if (cnt == k)
                return arr[j];
        }
        return "";
    }
};