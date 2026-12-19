class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // if intervals is size one return as is
        if (intervals.size() == 1) {
            return intervals;
        }

        vector<vector<int>> res{};
        auto cmp = [&](const vector<int>& a, const vector<int>& b) { return a[0] < b[0]; };
        std::sort(intervals.begin(), intervals.end(), cmp); // make overlapping intervals neighbours
        res.push_back(intervals[0]);

        for (int i = 1; i != intervals.size(); ++i) {
            int prev_s = intervals[i-1][0];
            int prev_e = intervals[i-1][1];
            int s = intervals[i][0];
            int e = intervals[i][1];

            int new_e = max(res.back()[1], e); 
            if (s <= res.back()[1]) { // update if overlap in res
                res.back()[1] = new_e;
            } else {
                res.push_back({s, new_e});
            }
        }

        return res;
    }
};