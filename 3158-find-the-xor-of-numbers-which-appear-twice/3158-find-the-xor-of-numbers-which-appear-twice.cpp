class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        // BRUTE FORCE
        /* unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }

        int result = 0;
        for(auto it:mpp){
            if(it.second == 2){
                result ^= it.first;
            }
        }
        return result; */
        // OPTIMAL APPROACH
        int ans = 0;
        long long hashmap = 0;

        for(int i=0;i<nums.size();i++){
            if(((hashmap >> nums[i]) & 1) == 1){
                ans = ans ^ nums[i];
            }else{
                hashmap = hashmap | (1LL << nums[i]);
            }
        }

        return ans;
    }
};