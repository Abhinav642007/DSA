class Solution {
public:
    bool isPowerOfTwo(int n) {
        
        int cntOfOnes = 0;

        while(n > 0) {

            if(n & 1) {
                cntOfOnes++;
            }

            n >>= 1;
        }

        return (cntOfOnes == 1);
    }
};