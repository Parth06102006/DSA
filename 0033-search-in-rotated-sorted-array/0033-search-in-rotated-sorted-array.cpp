class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        if(nums.empty()) return -1;
        int k = -1;
        for(int i=0;i<n-1;i++)
        {
            if(nums[i]>nums[i+1])
            {
                k = i+1;
                break;
            }
        }

        int left = 0;
        int right = n-1;
        if(k!=-1)
        {
            if(target>=nums[0])
            {
                right = k-1;
            }
            else
            {
                left = k;
            }
        }

        while(left<=right)
        {
            int mid = left + (right-left)/2;
            if(nums[mid] == target) return mid;
            else if(nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        return -1;
    }
};