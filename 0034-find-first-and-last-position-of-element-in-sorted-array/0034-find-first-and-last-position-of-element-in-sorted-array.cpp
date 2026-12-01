class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        //The below code is O(N) Time Complexity
        /* int n = nums.size();
        int start = -1;
        int end = -1;
        for(int i=0;i<n;i++)
        {
            if(start==-1 && nums[i]==target) start=i;
            else if(nums[i]==target) end=i;
        }
        if(end==-1) end=start;
        vector<int> temp = {start,end};
        return temp; */
        // The below is the O(logn)
        int low = 0,high=nums.size()-1;
        int first = -1;

        while(low<=high)
        {
            int mid = low + (high-low)/2;
            if(nums[mid]==target)
            {
                first = mid;high=mid-1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high = mid-1;
            }
        }
        if(first==-1) return {-1,-1};
        low=0;high=nums.size()-1;
        int last = -1;
        while(low<=high)
        {
            int mid = low + (high-low)/2;
            if(nums[mid]==target)
            {
                last = mid;low=mid+1;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high = mid-1;
            }
        }
        vector<int> temp = {first,last};
        return temp;
    }
};