class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // BRUTE FORCE APPROACH
       /*  unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            if(it.second == 1){
                return it.first;
            }
        }

        return -1; */

        // OPTIMAL APPORACH
        int ones = 0;
        int twos = 0;
        for(int i=0;i<nums.size();i++){
            ones = ones^(nums[i]) & (~twos);
            twos = twos ^(nums[i]) & (~ones);
        }

        return ones;
    }
};