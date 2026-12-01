class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int max_Count = INT_MIN ;
        int count = 0 ;
        for( int i = 0 ; i < n ; i++)
        {
            if(nums[i]==0) 
            {
                max_Count = max(count,max_Count);
                count=0;
            }
            else
            {
                count++;
            }
        }
        if(count!=0)
        {
             max_Count = max(count,max_Count);
        }
        return max_Count;
    }
};