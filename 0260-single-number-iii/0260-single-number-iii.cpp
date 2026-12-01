class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        // BRUTE FORCE
        /* unordered_map<int,int> mpp;
        vector<int> sol;
        for(int i=0;i<nums.size();i++) mpp[nums[i]]++;
        for(auto it:mpp){if(it.second == 1){sol.push_back(it.first);}}
        return sol; */

        // OPTIMAL APPROACH
        long long xorAll = 0;
        for(int i=0;i<nums.size();i++){
            xorAll ^= nums[i];
        }

        long long diffBit = (xorAll & xorAll-1) ^ xorAll;

        int grp0 = 0 , grp1 = 0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] & diffBit){
                grp0 ^= nums[i];
            }else{
                grp1 ^= nums[i];
            }
        }

        return {grp0,grp1};
    }
};