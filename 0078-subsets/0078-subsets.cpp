class Solution {
public:
    /* void findSubset(int ind,vector<vector<int>> &ans,vector<int> ds,vector<int> nums){
        ans.push_back(ds);
        for(int i=ind;i<nums.size();i++){
            if(i!=ind && nums[i] == nums[i-1]) continue;
            ds.push_back(nums[i]);
            findSubset(i+1,ans,ds,nums);
            ds.pop_back();
        }
    } */

    vector<vector<int>> subsets(vector<int>& nums) {
        /* vector<int> ds;
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        findSubset(0,ans,ds,nums);
        return ans; */
        int subset = 1<<nums.size();
        vector<vector<int>> ans;
        for(int i=0;i<subset;i++){
            vector<int> temp;
            for(int j=0;j<nums.size();j++){
                if(i & (1<<j)){
                    temp.push_back(nums[j]);
                }
            }
            ans.push_back(temp);
        }

        return ans;

    }
};