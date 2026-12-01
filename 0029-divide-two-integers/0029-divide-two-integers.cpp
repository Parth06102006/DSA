class Solution {
public:
    int divide(int dividend, int divisor) {
        if((dividend == divisor)) return 1;
        if(dividend == 0) return 0;
        if(divisor == 1) return dividend;
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;

        bool sign = true;
        if((dividend > 0 && divisor < 0 )||(dividend < 0 && divisor > 0)) sign = false;

        long long n = labs((long long)dividend) ;
        long long d = labs( (long long)divisor);
        long long q = 0;

        while(n>=d){
            int cnt = 0;
            while(n >= (d<<cnt+1)) cnt++;

            q += (1<<cnt);
            n-=(d*(1<<cnt));
        }

        if(q > INT_MAX){
            return sign ? INT_MAX : INT_MIN;
        }

        return sign ? q : -1*q;
    }
};