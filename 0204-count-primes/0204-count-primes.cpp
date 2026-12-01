class Solution {
public:
    int countPrimes(int n) {
        // BRUTE FORCE
       /*  if (n <=2) return 0;
        int cnt = 0;
        for(int i=2;i<n;i++){
            if(prime(i)) cnt++;
        }
        return cnt; */

        if(n == 0 || n==1) return 0;

        vector<int> isPrime(n+1,1);

        // Marking 0 and 1 false since they are not prime
        isPrime[0] = 0;
        isPrime[1] = 0;

        for(int i=2;i*i<=n;i++){
            if(isPrime[i] == 1){
                for(int j = i*i;j<=n;j+=i){
                    isPrime[j] = 0 ;
                }
            }
        }

        int cnt = 0;
        for(int i=0;i<isPrime.size()-1;i++){
            if(isPrime[i]) cnt++;
        }

        return cnt;

    }

    bool prime(int n){
        int cnt = 0;
        for(int i=1;i*i<=n;i++){
            if(n % i == 0) {
                cnt++;
                if(i!=n%i) cnt++;
            }
        }

        if(cnt == 2) return true;
        return false;
    }

};