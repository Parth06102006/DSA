class Solution {
public:
    vector<int> replaceElements(vector<int>& nums) {
        /* vector<int> ans;
        int maxi;
        for(int i=0;i<nums.size();i++)
        {
            if(i!=nums.size()-1)
            {
                maxi = *max_element(nums.begin()+i+1,nums.end());
                ans.push_back(maxi);
            }
            else
            {
                ans.push_back(-1);
            }
        }
        return ans; */
        vector<int> ans;
        int n = nums.size();
        int temp = -1;
        for(int i=n-1;i>=0;i--)
        {
            if(i<n-1 && temp<nums[i+1])
            {
                temp = nums[i+1];
            }
            ans.push_back(temp);
        }
        sort(ans.rbegin(),ans.rend());
        return ans;
    }
};