class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        sort(intervals.begin(), intervals.end(), [](const vector<int>&a, vector<int>&b){
            return a[0] < b[0];
        });

        vector<vector<int>>ans;

        int currst = intervals[0][0];
        int currend = intervals[0][1];

        for(int i = 1; i < intervals.size(); i++){
            if(currend >= intervals[i][0]){
                currend = max(currend, intervals[i][1]);
            }
            else{
                ans.push_back({currst, currend});
                currst = intervals[i][0];
                currend = intervals[i][1];
            }
        }
        ans.push_back({currst, currend});
        return ans;
    }
};