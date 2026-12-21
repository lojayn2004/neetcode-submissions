class Solution {
public:
    int getSum(int a, int b) {
        unsigned ua = a, ub = b;
        unsigned res = 0;
        int carry = 0;

        for (int i = 0; i < 32; i++) {
            int sum = ((ua >> i) & 1) + ((ub >> i) & 1) + carry;

            if (sum == 1 || sum == 3) {   // bit is 1
                res |= (1u << i);
            }
            carry = (sum >= 2) ? 1 : 0;    // carry out
        }

        return (int)res;
    }
};