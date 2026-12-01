class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        //Return the element if the element is single
        if(n==1) return 0;
  
        int left = 0;
        int right = n-1;

        //Check if the element at the first and the last position is peak element or not
        if(nums[left]>nums[1]) return left;
        else left = 1;
        if(nums[right]>nums[n-2]) return right;
        else right = n-2;

        //O(logN) time complexity algorithm where we can find the mid element
        while(left<=right)
        {
            int mid = left + (right-left)/2;
            if(nums[mid-1]<nums[mid] && nums[mid]>nums[mid+1]) return mid;

            if(nums[mid-1]>nums[mid])
            {
                right = mid-1;
            }
            else if(nums[mid]<nums[mid+1])
            {
                left = mid+1;
            }

        }
        return -1;
    }
};