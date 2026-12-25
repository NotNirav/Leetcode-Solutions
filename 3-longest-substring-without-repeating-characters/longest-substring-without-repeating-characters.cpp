class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(128, 0);
        int ans = 0;
        int l = 0;

        for (int r = 0; r < s.size(); r++) {
            l = max(l, last[s[r]]);
            ans = max(ans, r - l + 1);
            last[s[r]] = r + 1;
        }

        return ans;
    }
};