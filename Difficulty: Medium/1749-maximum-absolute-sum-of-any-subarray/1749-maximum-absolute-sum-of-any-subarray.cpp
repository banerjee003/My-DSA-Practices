class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int curr = 0;
        int minsum = 0;
        int maxsum = 0;
        int result = 0;

        for(int i = 0; i < nums.size(); i++){
            curr += nums[i];
            minsum = min(minsum+nums[i], nums[i]);
            maxsum = max(maxsum+nums[i], nums[i]);

            result = max(result, max(abs(maxsum), abs(minsum)));
        }
        return result;
    }
};