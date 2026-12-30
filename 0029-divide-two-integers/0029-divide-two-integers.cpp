#include <climits>

class Solution {
public:
    int divide(int dividend, int divisor) {
  
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        bool isNegative = (dividend < 0) ^ (divisor < 0);
        
        int a = dividend > 0 ? -dividend : dividend;
        int b = divisor > 0 ? -divisor : divisor;
        
        int quotient = 0;
   
        while (a <= b) {
            int temp = b;
            int multiple = -1; 

            while (temp >= (INT_MIN >> 1) && a <= (temp << 1)) {
                temp <<= 1;
                multiple <<= 1;
            }
            
            a -= temp;
            quotient += multiple;
        }

        return isNegative ? quotient : -quotient;
    }
};