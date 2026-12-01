class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int nums_size = nums.size();
        
        vector<int> prefixMax(nums_size);
        vector<int> suffixMin(nums_size);
        
        prefixMax[0] = nums[0];
        suffixMin[nums_size-1] = nums[nums_size-1];
        
        for(int i=1;i<nums_size;i++){
            prefixMax[i] = max(prefixMax[i-1],nums[i]);
            suffixMin[nums_size-i-1] = min(suffixMin[nums_size-i],nums[nums_size-i-1]);
            
        }
        
        for(int i=0;i<nums_size;i++){
            if(prefixMax[i]-suffixMin[i] <= k) return i;
        }
        
        return -1;
        
    }
};