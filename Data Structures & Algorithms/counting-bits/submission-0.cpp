class Solution {
public:
    /*
    x & (x-1) unsets lowest set bit
    repeat this for each i counting each iteration to find number of 1's in that binary representation
    */
    vector<int> countBits(int n) {
        vector<int> ans(n+1);
        int x, count;
        for (int i = 0; i <= n; ++i) {
            x = i;
            count = 0;
            while (x) {
                x = x & (x-1);
                ++count;
            }
            ans[i] = count;
        }

        return ans;
    }
};