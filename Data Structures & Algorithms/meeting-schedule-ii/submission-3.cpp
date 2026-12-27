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
        if (intervals.empty()) return 0;

        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            return a.start < b.start;
        });

        priority_queue<int, vector<int>, greater<>> min_pq{};
        min_pq.push(intervals[0].end);
        int min_rooms = 1;

        for (int i = 1; i < intervals.size(); ++i) {
            while (!min_pq.empty() && intervals[i].start >= min_pq.top()) min_pq.pop(); // previous meetings ended
            min_pq.push(intervals[i].end);
            min_rooms = max((int)min_pq.size(), min_rooms);
        }

        return min_rooms;
    }
};
