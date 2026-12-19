class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string prefix = strs[0];
        for(int s = 0;s<strs.size();s++){
            int j = 0;
            int limit = min(prefix.size(), strs[s].size());
            while(j < limit && prefix[j] == strs[s][j]){
                j++;
                } 
            prefix.resize(j);
            if (prefix.empty()) return "";
            }            
        return prefix;
    }
};