class Solution {
public:
    int getSum(int a, int b) {
        while (b != 0) {
            unsigned carry = static_cast<unsigned>(a & b);
            a = a ^ b;
            b = static_cast<int>(carry << 1);
        }
        return a;
    }
};
