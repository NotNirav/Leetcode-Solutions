class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = INT_MAX;
        for(int i=0; i<nums.size();i++){
            result = result ^ nums[i];
        }
        return result ^ INT_MAX;
    }
};