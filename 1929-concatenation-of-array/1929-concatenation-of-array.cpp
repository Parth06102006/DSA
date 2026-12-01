class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        nums.insert(nums.begin()+ nums.size(),nums.begin(),nums.end());
        return nums;
    }
};