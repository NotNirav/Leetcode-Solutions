class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        bool neg = false;
        int out = 0;
        while(true){
            if(s[i] == 32){
                i++;
                continue;
            }
            if(s[i] == 45){
            neg = true;
            i++;
            break;
            }
            if(s[i] == 43){
            i++;
            break;
            }
            break;
        }
        while(true){
            if(s[i]<48 || s[i]>57){
                break;
            }
            int digit = s[i] - 48;
            if (out > INT_MAX / 10 || (out == INT_MAX / 10 && digit > 7)){
            return neg ? INT_MIN : INT_MAX;
            }
            out = out*10 + (digit);
            i++;
        }
        if(neg == 1) return -1*out;
        return out;
    }
};