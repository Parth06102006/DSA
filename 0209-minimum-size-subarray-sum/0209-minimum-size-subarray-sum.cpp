class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minLength = INT_MAX;
        int right = 0 , left = 0,sum=nums[0],flag=0;
        int n = nums.size();
        while(right<n)
        {
            while(left<=right && sum>target)
            {
                if(sum>=target)
                {
                    flag=1;
                    minLength = min(minLength,right-left+1);
                }
                sum-=nums[left];
                left++;
            }
            if(sum>=target)
            {
                flag=1;
                minLength = min(minLength,right-left+1);
            }

            right++;
            if(right<n) sum+=nums[right];
        }
        cout<<minLength<<endl;
        if(flag)
        {
            return minLength;
        }
        else
        {
            return 0;
        }
    }
};