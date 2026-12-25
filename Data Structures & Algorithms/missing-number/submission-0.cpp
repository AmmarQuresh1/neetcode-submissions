class Solution {
public:
    /*
    a ^ a = 0
    a ^ 0 = a

    3 ^ 0 ^ 1
    0011 = 3
    0000 = 0
    0001 = 1
    ---- xor
    0010 = 2

    0000
    0001
    ---- xor
    0001
    */
    int missingNumber(vector<int>& nums) {
        int missing = 0;
        int max_total = 0;
        for (int i = 0; i < nums.size(); ++i) {
            missing ^= nums[i];
            max_total ^= i + 1;
        }


        return missing ^ max_total;
    }
};