class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> sortedstrs = strs;
        for(string& s : sortedstrs){
            sort(s.begin(),s.end());
        }
        unordered_map<string , vector<string>> mp;
        for(int i = 0; i < (int)strs.size();i++){
            mp[sortedstrs[i]].push_back(strs[i]);
        }
        vector<vector<string>> res;
        for (auto& [_, group] : mp) {
            res.push_back(move(group));
        }
        return res;
    }
};