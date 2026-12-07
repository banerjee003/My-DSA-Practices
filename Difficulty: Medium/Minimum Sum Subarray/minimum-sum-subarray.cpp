class Solution {
  public:
    int minSubarraySum(vector<int> &arr) {
        // code here
        int n = arr.size();
        int currsum = 0;
        int ans = INT_MAX;
        
        for(int i = 0; i < n; i++){
            currsum += arr[i];
            currsum = min(currsum, arr[i]);
            ans = min(currsum, ans);
        }
        return ans;
    }
};
