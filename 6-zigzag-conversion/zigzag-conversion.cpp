class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= s.length()) return s;
        string o = "";
        vector<vector<char>> mat(numRows, vector<char>(s.length(), '\0'));
        int j = -1;
        int l = 0;
        int count = 0;
        while(count < s.length()){
        for(int i = 0; i<numRows;i++){ 
            j++;
            mat[j][l] = s[count];
            count++;
            if(count==s.length()) break;
        }
        if (count == s.length()) break;
        for(int k = j; k>1; k--){
            j--;
            l++;
            mat[j][l] =s[count];
            count++;
            if(count==s.length()) break;
        }
        j = -1;
        l++;
        }
    int size = mat[0].size();
    for(int i = 0;i<numRows;i++){
        for(int j = 0;j<size;j++){
            if(mat[i][j]=='\0') continue;
            o += mat[i][j];
        }
    }
    return o;
    }
};