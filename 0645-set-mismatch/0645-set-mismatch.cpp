class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        int sum = 0;
        int duplicatedNumber;

        for(auto it:nums)   
        {
            sum += it;
            mpp[it]++;

            if(mpp[it]==2)
            {
                duplicatedNumber = it;
            }
        }

        int missingNumber = (int)(n*(n+1))/2 - (sum-duplicatedNumber);;
        return {duplicatedNumber,missingNumber};
    }
};