class Solution {
public:
    bool uniformArray(vector<int>& nums1) {

        // even  - odd = odd
        // odd  - odd = even // kya karu no use
        // even - even = even // no use
        // odd - even = odd repated

        int isOdd = 0;
        int allEven = 1; 
        int allOdd = 1; 

        for(int i=0;i<nums1.size();i++){
            if(nums1[i] % 2 == 1){
                isOdd = i;
                allEven = 0;
            }else{
                allOdd = 0;
            }
        }

        if(allEven) return true;
        if(allOdd) return true;

        for(int i=0;i<nums1.size();i++){
            if(nums1[i] % 2 == 0) nums1[i] = nums1[isOdd]-nums1[i];
        }
        
        for(int i=0;i<nums1.size();i++){
            if (nums1[i] % 2 == 0) return false;
        }



        // not the solution i am just doing since for both case i have to return true only let me check it then
        return true;
    }
};