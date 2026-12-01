class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int left = 0;
        int right = n-1;
        int minElem = INT_MAX;
        while(left<=right)
        {
            int mid = left+(right-left)/2;
            
            if(nums[left]<=nums[mid])
            {
                minElem = min(nums[left],minElem);
                left = mid+1;
            }
            else
            {
                minElem = min(nums[mid],minElem);
                right = mid-1;
            }
        }
        return minElem;
    }
};