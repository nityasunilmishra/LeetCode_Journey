class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    int n=intervals.size();
    vector<pair<int , int>>ans(n);
    int cnt=0;
    for(int i=0;i<n;i++){
        ans[i].first=intervals[i][1];
        ans[i].second=intervals[i][0];
    } 
    sort(ans.begin(),ans.end());
    int keep=0;
    for(int i=0;i<ans.size()-1;i++){
        if(ans[keep].first>ans[i+1].second){
            cnt++;
        }
        else keep=i+1;
    }
    return cnt;
    }
};