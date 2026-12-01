class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maximum = *max_element(nums.begin(), nums.end());
        int index = -1;
        for(int i=0;i<=nums.size()-1;i++)
        {
            if(nums[i]==maximum) 
            {
                index = i;
                continue;
            }

            if(nums[i]*2 > maximum)
            {
                return -1;
            }
        }
        return index;

    }
};