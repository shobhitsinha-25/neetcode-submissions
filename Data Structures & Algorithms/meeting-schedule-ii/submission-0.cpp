/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int> strt;
        vector<int> ennd;

        for(auto interval:intervals)
        {
            strt.push_back(interval.start);
            ennd.push_back(interval.end);
        }

        sort(strt.begin(),strt.end());
        sort(ennd.begin(),ennd.end());
        int minroom=0;
        int k=0;

        for(int i=0;i<strt.size();i++)
        {
            if(strt[i]<ennd[k]){
                minroom++;
            }
            else k++;
        }

        return minroom;
    }
};
