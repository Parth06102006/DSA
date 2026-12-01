class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long long reverseNumber = 0;
        int originalNumber = x;
        while(x>0)
        {
            int lastDigit = x%10;
            reverseNumber = reverseNumber*10+lastDigit;
            x/=10;
        }
        if(reverseNumber==originalNumber) return true;
        return false;
    }
};