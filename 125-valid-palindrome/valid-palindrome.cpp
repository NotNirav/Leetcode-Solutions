class Solution {
public:
    bool isPalindrome(string s) {
    string result;
    for (char c : s){
        if (c >= 'A' && c <= 'Z'){ 
            result += (c + 32);
        } 
        else if (c >= 'a' && c <= 'z' || (c >= '0' && c <= '9')){
            result += c;
        }
    }
    for(int i = 0;i<(result.length()/2);i++){
        if(result[i] != result[result.length()-1-i]) return false;
    }
    return true;
    }
};