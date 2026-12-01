class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        if(nums.empty()) return 0;
        int i = 0;
        int count = 0;
        vector<int> copy;
        while(i<=nums.size()-1)
        {
            if(nums[i] != val)
            {
                copy.push_back(nums[i]);
                count++;
            }
            i++;
        }
        nums.clear();
        nums = copy;
        return count;
    }
};