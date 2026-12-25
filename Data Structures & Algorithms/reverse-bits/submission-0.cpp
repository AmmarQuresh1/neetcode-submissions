class Solution {
public:
    /*
    n & 1 - read the last bit
    n >> 1 - shift right 
    result << 1 - shift left
    */
    int reverseBits(int n) {
        uint32_t result = 0;

        for (int i = 0; i < 32; ++i) {// 32 bit int
            result = (result << 1) | (n & 1);
            n = n >> 1;
        }

        return result;
    }
};