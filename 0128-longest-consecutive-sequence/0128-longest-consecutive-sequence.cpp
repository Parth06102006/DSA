class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
/*         set<int> st;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
        }
        int maxLength=INT_MIN;
        int cnt;
        if(nums.size()==0)
        {
            return 0;
        }
        else
        {
            cnt = 1;
        }
        
        for(auto it=st.begin();it!=st.end();it++)
        {
            cout<<*it<<endl;
            auto nextIt = next(it);
            if(nextIt != st.end())
            {
                if((*it) == *nextIt - 1)
                {
                    cnt++;
                }
                else
                {
                    maxLength = max(cnt,maxLength);
                    cnt=1;
                }
            }
        }
        maxLength = max(cnt,maxLength);
        return maxLength; */
        int n = nums.size();
        if(n==0) return 0;
        int longest = 1;
        unordered_set<int> st;
        for(int i=0;i<n;i++)
        {
            st.insert(nums[i]);
        }

        for(auto it:st)
        {
            if(st.find(it-1) == st.end())
            {
                int cnt = 1;
                int x = it;
                while(st.find(x+1) != st.end())
                {
                    x = x+1;
                    cnt = cnt+1;
                }
                longest = max(longest,cnt);
            }
        }
        return longest;

    }
};