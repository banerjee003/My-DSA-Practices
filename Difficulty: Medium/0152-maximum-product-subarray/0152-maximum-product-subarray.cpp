class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int minend = nums[0];
        int maxend = nums[0];
        int ans = nums[0];

        for(int i = 1; i < nums.size(); i++) {

            int prevMin = minend;
            int prevMax = maxend;

            minend = min(prevMin * nums[i], nums[i]);
            maxend = max(prevMax * nums[i], nums[i]);

            // Consider both previous states
            minend = min(minend, prevMax * nums[i]);
            maxend = max(maxend, prevMin * nums[i]);

            ans = max(ans, maxend);
        }

        return ans;
    }
};