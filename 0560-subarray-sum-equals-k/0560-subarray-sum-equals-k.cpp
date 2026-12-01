class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int n = nums.size();
        int sum = 0;
        unordered_map<int,int> mpp;
        mpp[0] = 1;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            if(mpp.find(sum-k)!=mpp.end())
            {
                count+=mpp[sum-k];
                mpp[sum]++;
            }
            else
            {
                mpp[sum]++;
            }
        }
        return count;
    }
};