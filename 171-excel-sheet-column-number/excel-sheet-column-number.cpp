class Solution {
public:
    int titleToNumber(string columnTitle) {
        int j = 0;
        int val = 0;
        for(int i = columnTitle.length()-1 ; i>=0 ; i--){
            char cur = columnTitle[i];
            val = val + ((cur - 'A' + 1) * pow(26,j));
            j++;
        }
    return val;
    }
};