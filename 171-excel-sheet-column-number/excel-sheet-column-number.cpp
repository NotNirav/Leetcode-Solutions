class Solution {
public:
    int titleToNumber(string columnTitle) {
    int val = 0;
        for (char cur : columnTitle) {
            val = val * 26 + (cur - 'A' + 1);
        }
        return val;
    }
};