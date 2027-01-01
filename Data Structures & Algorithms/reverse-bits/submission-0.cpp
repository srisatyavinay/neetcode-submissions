class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t a = 0;
        int i = 0;

        while(i < 32) {
            a = 2*a + n%2;
            n = n/2;
            i++;
        }

        return a;
    }
};
