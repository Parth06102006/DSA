class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        
        int allOdd = 1; // true that nums2 all are odd
        int allEven = 1; // true that nums1 all are even 


        // evens
        int highestEven = INT_MIN;
        int lowestEven = INT_MAX;

        //odds
        int highestOdd = INT_MIN;
        int lowestOdd = INT_MAX;

        for(auto n : nums1){
            if(n % 2 == 0) {
                highestEven = max(highestEven,n);
                lowestEven = min(lowestEven,n);
                allOdd = 0;
            }
            else {
                highestOdd = max(highestOdd,n);
                lowestOdd = min(lowestOdd , n);
                allEven = 0;
            }
        }

        if (allEven or allOdd) return true;

        return ((highestEven - lowestOdd) >= 1 and (lowestEven - lowestOdd) >= 1);

    }
};