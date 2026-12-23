class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> path;

        dfs(candidates, target, 0, path, result);
        return result;
    }

private:
    void dfs(const vector<int>& candidates, int remaining, int start,
             vector<int>& path, vector<vector<int>>& result) {
        if (remaining == 0) {
            result.push_back(path);
            return;
        }

        for (int i = start; i < static_cast<int>(candidates.size()); ++i) {
            int val = candidates[i];
            if (val > remaining) {
                break;
            }

            path.push_back(val);
            dfs(candidates, remaining - val, i, path, result);
            path.pop_back();
    }
    }
};