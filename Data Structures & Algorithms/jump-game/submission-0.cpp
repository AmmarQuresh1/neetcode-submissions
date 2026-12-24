class Solution {
public:
    /*
    2 3 1 1 4
    2 4 3 4 8

    3 2 1 0 4
    3 3 3 3

    at each cell store the furthest index and keep track of the largest
    */
    bool canJump(vector<int>& nums) {
        int furthest = 0;
        for (int i = 0; i < nums.size(); ++i) {
            if (i > furthest) return false;
            furthest = max(nums[i] + i, furthest);
            if (furthest >= nums.size() - 1) return true; 
        }

        return false;
    }
};