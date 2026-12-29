class Solution {
public:
    int maxSubArray(vector<int>& nums) {
    int cur = nums[0], best = nums[0];
    for (int k = 1; k < nums.size(); k++) {
        cur = max(nums[k], cur + nums[k]);
        best = max(best, cur);
    }
    return best;
    }
};