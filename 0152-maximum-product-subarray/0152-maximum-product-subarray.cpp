class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int bestmin = nums[0];
        int bestmax = nums[0];
        int result = nums[0];

        for(int i = 1; i < nums.size(); i++){
            int v1 = bestmax*nums[i];
            int v2 = bestmin*nums[i];
            int v3 = nums[i];

            bestmin = min(v1, min(v2,v3));
            bestmax = max(v1, max(v2,v3));

            result = max(result, max(bestmin, bestmax));
        }
        return result;
    }
};
