class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cutOff = nums.size()/3;
        int n = nums.size();
        int cnt1 = 0,cnt2 = 0;
        int el1 = INT_MIN,el2 = INT_MIN;
        vector<int> ans;
        if(n == 1) return nums;
        for(int i=0;i<n;i++)
        {
            if(cnt1 == 0 && nums[i] != el2)
            {
                cnt1 = 1;
                el1 = nums[i];
            }
            else if(cnt2 == 0 && nums[i] != el1)
            {
                cnt2 = 1;
                el2 = nums[i];
            }
            else if(nums[i]==el1) cnt1++;
            else if(nums[i]==el2) cnt2++;
            else{cnt1--;cnt2--;}
        }
        int cnt1_ = 0,cnt2_ = 0;
        for(int i=0;i<n;i++)
        {
            if(el1 == nums[i]) cnt1_++;
            else if(el2 == nums[i]) cnt2_++;
        }
        if(cnt1_>cutOff) ans.push_back(el1);
        if(cnt2_>cutOff) ans.push_back(el2);
        return ans;
    }
};