class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        // unordered_map<string,int> commonWords;
        // for(int i=0;i<list1.size();i++)
        // {
        //     for(int j=0;j<list2.size();j++)
        //     {
        //         if(list1[i] == list2[j])
        //         {
        //             commonWords[list1[i]] = i+j;
        //         }
        //     }
        // }
        // int minIndex = INT_MAX;
        // for(auto it:commonWords)
        // {
        //     if(it.second <= minIndex)
        //     {
        //         minIndex = it.second;
        //     }
        // }

        // vector<string> commonIndexWords;
        // for(auto it : commonWords)
        // {
        //     if(it.second == minIndex) commonIndexWords.push_back(it.first);
        // }

        // return commonIndexWords;
        unordered_map<string,int> mpp;

        for(int i=0;i<list1.size();i++)
        {
            mpp[list1[i]] = i;
        }

        int minSum = INT_MAX;
        vector<string> results;

        for(int j=0;j<list2.size();j++)
        {
            if(mpp.find(list2[j]) != mpp.end())
            {
                int sum = j+mpp[list2[j]];

                if(sum < minSum)
                {
                    minSum = sum;
                    results.clear();
                    results.push_back(list2[j]);
                }
                else if(sum == minSum)
                {
                    results.push_back(list2[j]);
                }
            }
        }

        return results;
    }
};