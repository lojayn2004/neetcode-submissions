class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result = 0;
        for (int i = 0; i < 32; i++) {
            result = (result << 1) | (n & 1); // take LSB of n, push into result
            n >>= 1;                          // move to next bit
        }
        return result;
    }
};