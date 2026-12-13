class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 1;
        sort(nums.begin(), nums.end(), [](int a, int b){
            return abs(a) > abs(b);
        });

        int first = nums[0];
        int second = nums[1];

        ans = 1LL * abs(first) * 1LL * abs(second) * pow(10,5);

        return ans;
    }
};