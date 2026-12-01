class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {

        if( (long long)m*k > bloomDay.size()) return -1;

        int low = *min_element(bloomDay.begin(),bloomDay.end());
        int high = *max_element(bloomDay.begin(),bloomDay.end());

        int minDays = high;

        while(low <= high){
            int mid = low + ( (high-low) >> 1 );

            bool ans = check(bloomDay,mid,k,m);

            if (ans){
                minDays = mid;
                high = mid-1;
            }else{
                low=mid+1;
            }

        }

        return minDays;
    }

    bool check(vector<int> bloomDay,int minDay,int k,int m){
        
        int flowers = 0 , bouquets = 0;

        for(auto day : bloomDay){
            if(minDay >= day){
                flowers++;
                if(flowers == k){
                    bouquets++;
                    flowers=0;
                }
            }else{
                flowers = 0;
            }
        }

        return (m<=bouquets);
    }

};