class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> nums;
        int n = numRows;
        for(int i=0;i<n;i++)
        {
            vector<int> nums_second;
            for(int j=0;j<=i;j++)
            {
                if(j==0||j==i)
                {
                    nums_second.push_back(1);
                }
                else
                {
                    if(i-1>0 && j<i)
                    {
                        int sum = nums[i-1][j-1]+nums[i-1][j];
                        nums_second.push_back(sum);
                    }
                }
            }
            nums.push_back(nums_second);
        }
        return nums;
    }
};