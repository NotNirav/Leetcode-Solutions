class Solution {
public:
    string convertToTitle(int columnNumber) {
        string s = "";
        while(columnNumber != 0){
            columnNumber--;
            char now = 'A' + (columnNumber % 26);
            s.push_back(now);
            columnNumber /= 26;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};