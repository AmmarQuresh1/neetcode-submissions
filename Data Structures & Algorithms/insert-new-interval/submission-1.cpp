class Solution {
public:
    /*
    insert new interval to intervals, then merge intervals 

    intervals = [[1,3],[6,9]], newInterval = [2,5]
    2 >= 1 && 2 <= 6

    ? ns <= 1
    ? ns <= 6
    */
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        if (intervals.empty()) return vector<vector<int>>{newInterval};

        int ns = newInterval[0];
        int ne = newInterval[1];
        auto iter = intervals.cbegin();
        for (; iter != intervals.cend(); ++iter) {
            if (ns <= (*iter)[0]) {
                intervals.insert(iter, {ns, ne});
                break;
            }
        }

        if (iter == intervals.cend()) {
            intervals.insert(iter, {ns, ne});
        }

        vector<vector<int>> res{};
        res.push_back(intervals[0]);
        for (int i = 1; i < intervals.size(); ++i) {
            if (res.back()[1] >= intervals[i][0]) {
                res.back()[1] = std::max(intervals[i][1], res.back()[1]);
            } else {
                res.push_back(intervals[i]);
            }
        }

        return res;
    }
};