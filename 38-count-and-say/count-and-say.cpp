class Solution {
public:
    string countAndSay(int n) {
        string ans = "1";
        if(n <= 1){
            return ans;
        }
        for(int j = 2; j <= n; j++){ 
            string next;
            int i = 0;
            while(i<ans.size()){                                  
            char l = ans[i];
            int p = i;
            int count = 0;
            while(p<ans.size() && ans[p] == l){
                p++;
                count++;
            }
                next.push_back('0' + count);
                next.push_back(l);
                i = p;
            }
            ans = next;
        }
        return ans;
    }
};