class Solution {
public:
    vector<int> getRow(int rowIndex) {
    vector<vector<int>> pscl;
    for (int n = 0; n <= rowIndex; n++) {
        vector<int> row(n + 1, 1);
        for (int i = 1; i < n; i++) {
            row[i] = pscl[n - 1][i - 1] + pscl[n - 1][i];
        }
        pscl.push_back(row);
    }
    return pscl[rowIndex];
}
};

        