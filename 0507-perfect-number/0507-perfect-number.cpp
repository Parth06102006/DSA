class Solution {
public:
    bool checkPerfectNumber(int num) {
        // BRUTE FORCE O(N/2)
        /* int sum = 0;
        for(int i=1;i<=num/2;i++){
            if(num % i == 0) sum += i;
        }

        if(sum == num) return true;
        return false; */

        // OPTIMAL APPROACH O(SQRT(N))
        if(num == 1) return false;
        int sum = 1;
        for(int i=2;i*i<=num;i++){
            if(num % i == 0) {sum += i;
                if(i != num/i) sum+=num/i;
            }

        }

        return sum==num;
    }
};