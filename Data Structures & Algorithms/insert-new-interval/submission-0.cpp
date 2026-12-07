class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newinterval) {
        int n = intervals.size();

        int x = newinterval[0];
        int y = newinterval[1];

        vector<vector<int>> temp;
        int i = 0;

        // Step 1: Add intervals that come before newInterval
        while (i < n && intervals[i][1] < x) {
            temp.push_back(intervals[i]);
            i++;
        }

        // Step 2: Merge overlapping intervals
        while (i < n && intervals[i][0] <= y) {
            x = min(x, intervals[i][0]);
            y = max(y, intervals[i][1]);
            i++;
        }

        // Add the merged interval
        temp.push_back({x, y});

        // Step 3: Add remaining intervals
        while (i < n) {
            temp.push_back(intervals[i]);
            i++;
        }

        return temp;
    }
};