class Solution {
public:
    double myPow(double x, int n) {
        if(n==0||x==1) return 1;
        if (x==0) return 0;
        bool isNegative = false;
        long N = n;
        if(n<0)
        {
            isNegative = true;
            N = -N;
        }

        double result = power(x,N);
        if(isNegative)
        {
            return (double)1/result;
        }
        return result;
    }

    double power(double x,long long n)
    {
        if(n==0) return 1.0;
        
        double res = 1;
        if(n%2 == 1) res *= x;
        x *= x;
        n /= 2;
        return res*power(x,n);
    }

};