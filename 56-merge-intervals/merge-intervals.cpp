class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;
        ans.push_back(intervals[0]);
        int cmin = intervals[0][0];
        int cmax = intervals[0][1];

        for(int i = 1; i<intervals.size();i++){
            if(cmax>=intervals[i][0]){
                cmin = min(cmin,intervals[i][0]);
                cmax = max(cmax,intervals[i][1]);;
                ans.pop_back();
                ans.push_back({cmin,cmax});
            }
            else{ 
                ans.push_back(intervals[i]);
                cmin = intervals[i][0];
                cmax = intervals[i][1];
            }
        }
        return ans;
    }
};