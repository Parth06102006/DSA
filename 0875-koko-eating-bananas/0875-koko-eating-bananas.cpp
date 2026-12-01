class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int max_num = *max_element(piles.begin(),piles.end());
        int low = 1;
        int high = max_num;
        int ans = INT_MAX;
        while(low<=high)
        {
            int mid = low + (high-low)/ 2;
            long long hours = 0;
            for(int i=0;i<n;i++)
            {
                hours += (piles[i]+mid-1)/mid;
            }
            if(hours<=h) {
                ans = min(ans,mid);
                high=mid-1;
            }
            else
            {
                low = mid+1;
            }
        }
        return ans;
    }
};