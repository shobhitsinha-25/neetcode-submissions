class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());

        int previ=intervals[0][0];
        int prevj=intervals[0][1];
        int count=0;

        for(int i=1;i<intervals.size();i++)
        {
            //overlapping...
            if(intervals[i][0]<prevj)
            {
                count++;
                if(intervals[i][1]<prevj)
                {
                    previ=intervals[i][0];
                    prevj=intervals[i][1];
                }
            }
            //non overlapping...
            else{
                previ=intervals[i][0];
                prevj=intervals[i][1];
            }
        }

        return count;
    }
};
