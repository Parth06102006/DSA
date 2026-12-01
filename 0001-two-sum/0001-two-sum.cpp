class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
            /* vector<int> index;
            for(size_t i=0;i<arr.size();i++)
            {
                int found = 0;
                for(size_t j=0;j<arr.size();j++)
                {
                    if(arr[i]+arr[j]==target && i!=j)
                    {
                        index.emplace_back(i);
                        index.emplace_back(j);
                        found = 1;
                    }
                }
                if (found) break;
            }
            return index; */
            unordered_map<int,int> v;
            for(int i=0;i<=arr.size()-1;i++)
            {
                int b = target - arr[i];
                if(v.contains(b) == true)
                {
                    return {v[b],i};
                }
                v[arr[i]] = i;
            }
            return {};
    }
};