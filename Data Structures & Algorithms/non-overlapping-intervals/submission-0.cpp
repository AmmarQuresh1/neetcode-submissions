class Solution {
public:
    /*
    sort intevals array and create a new array for non overlapping intervals
    iterate through if an interval overlaps with the one before do not add to this array
    return size difference

    keep the interval that ends earlier to minimise
    */
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int prev_end = intervals[0][1];

        int removed = 0;
        for (int i = 1; i < intervals.size(); ++i) {
            int start = intervals[i][0], end = intervals[i][1];

            if (start < prev_end) {
                ++removed;
                prev_end = min(prev_end, end);
            } else {
                prev_end = end;
            }
        }

        return removed;
    }
};