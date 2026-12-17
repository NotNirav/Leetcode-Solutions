class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = height.size() - 1;
        int j = 0;
        int l = i;
        int o = 0;
        while(j<i){
            o = max((min(height[i],height[j])*l),o);
            (height[i]>height[j]) ? j++ : i--;
            l--;
        }
        return o;
    }
};