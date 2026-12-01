class Solution {
public:
    int minimumCost(vector<int>& nums) {
        int n = nums.size();
        if(n==3) return accumulate(nums.begin(),nums.end(),0);
        int min_sec = INT_MAX;
        int min_third = INT_MAX;
        for(int i=1;i<n;i++)
        {
            if(nums[i]<min_sec)
            {
                min_third = min_sec;
                min_sec = nums[i];
            }
            else if(nums[i]<min_third)
            {
                min_third = nums[i];
            }
        }
        return nums[0]+min_sec+min_third;
    }
};