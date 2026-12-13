class Solution {
public:
    int reverseBits(int n) {
        queue<int> q;
        int count = 31;
        for (int i = 0; i < 32; i++){
            q.push(n%2);
            n /= 2;
        }
        int result = 0;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            result += curr * pow(2,count);
            count--;
        }
        return result;
    }
};