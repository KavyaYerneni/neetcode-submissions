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
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), [](Interval a, Interval b){
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int>>minHeap;
        if(intervals.empty()) return 0;
        minHeap.push(intervals[0].end);

        for(int i =1; i<n; i++){
             if(intervals[i].start >= minHeap.top()){
                minHeap.pop();
             }
             minHeap.push(intervals[i].end);
        }
        return minHeap.size();

        
        
    }
};
