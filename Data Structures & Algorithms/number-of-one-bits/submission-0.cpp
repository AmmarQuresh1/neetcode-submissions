class Solution {
    /*
    x & (x - 1) sets the lowest set bit to 0
    repeating this will turn all binary set bits to 0
    count the amount of repeats
    */
public:
    int hammingWeight(int n) {
        int count = 0, x = n;
        while (x) {
            x = x & (x-1);
            ++count;
        }

        return count;
    }
};