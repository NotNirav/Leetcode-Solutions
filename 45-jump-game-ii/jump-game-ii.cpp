class Solution {
public:
    int jump(vector<int>& nums) {
        int target = nums.size() - 1;
        int jump = 0;
        int posn = 0;
        while(posn < target){
            if(posn + nums[posn] >= target) return ++jump;
            int max = 0;
            int best = posn;
            for(int i = 1 ; i <= nums[posn];i++){
                int next = posn + i;
                if(max < next + nums[next]){
                    max = next + nums[next];
                    best = next;
                    }
                }
            posn = best;
            jump++;
        }
        return jump;
    }
};