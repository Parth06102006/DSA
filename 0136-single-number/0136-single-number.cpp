class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int final_result = nums[0];
        for(int i=1;i<nums.size();i++){
            final_result = final_result^nums[i];
        }
        return final_result;
    }
};