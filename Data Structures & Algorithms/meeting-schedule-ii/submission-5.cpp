/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b){
            return a.start < b.start;
        });

        std::vector<Interval> sorted_start = intervals;

        std::sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b){
            return a.end < b.end;
        });

        int time = 0;
        int j = 0;
        int count = 0;
        int res = 0;
        for(int i = 0; i < sorted_start.size(); i++){
            time = sorted_start[i].start;
            count++;
            while(j < intervals.size() && time >= intervals[j].end){
                count--;
                j++;
            }
            
            res = std::max(res, count);
        }

        return res;
    }
};