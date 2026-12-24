class Solution {
public:
    /*
    array
    -2,1,-3,4,-1,2,1,-5,4
    -2,1,-2,4, 3,5,6, 1,4
    best ending at ^

    compare this vs best ending at prev + this 
    */
    int maxSubArray(vector<int>& nums) {
        int best_arr = nums[0], best_prev = nums[0];
        for (int i = 1; i < nums.size(); ++i) {
            best_prev = max(best_prev + nums[i], nums[i]);
            best_arr = max(best_prev, best_arr);
        }

        return best_arr;
    }
};