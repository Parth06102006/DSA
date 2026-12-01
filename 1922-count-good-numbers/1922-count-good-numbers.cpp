class Solution {
public:
    int countGoodNumbers(long long n) {
        int m = 1e9 + 7;
        if(n%2 == 1) return (5*power(5,n/2,m)*power(4,n/2,m))%m;
        return (power(5,n/2,m)*power(4,n/2,m))%m;
    }

    long long power(long long x,long long n,int m)
    {
        x = x%m;
        if(n==0) return 1;
        int res = 1;
        if(n%2 == 1) res = res*x%m;
        x = x * x % m;
        n/=2;
        return (res*power(x,n,m))%m;
    }
};