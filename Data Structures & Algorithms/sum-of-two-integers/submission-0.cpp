class Solution {
public:
    int getSum(int a, int b) {
        unsigned int ua = static_cast<unsigned int>(a);
        unsigned int ub = static_cast<unsigned int>(b);
        unsigned int carry = 0;
        unsigned int result = 0;

        for (int i = 0; i < 32; i++){
            int bit_a = (ua >> i) & 1u;
            int bit_b = (ub >> i) & 1u;
            int intermediate = bit_a ^ bit_b ^ carry;
            carry = bit_a & bit_b | bit_b & carry | carry & bit_a;
            result |= (intermediate << i);
        }
        return result;
    }
};
