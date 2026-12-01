class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        // int n = nums.size();
        /* for(int i=1;i<n-1;i++)
        {
            if(nums[i-1]!=nums[i] && nums[i]!=nums[i+1])
            {
                return nums[i];
            }
        }
        return -1;
    } */

    int n = nums.size();
    if(n==1) return nums[0];
    if(nums[0]!=nums[1]) return nums[0];
    if(nums[n-1]!=nums[n-2]) return nums[n-1];
    int left = 1;
    int right = n-2;
    while(left<=right)
    {
        int mid = left + (right-left)/2;
        if(nums[mid]!=nums[mid-1] &&  nums[mid]!=nums[mid+1]) return nums[mid];
        if((mid%2==1 && nums[mid]==nums[mid-1])||(mid%2==0 && nums[mid]==nums[mid+1]))
        {
            left=mid+1;
        }
        else
        {
            right=mid-1;
        }
    }
    return -1;
    }

};