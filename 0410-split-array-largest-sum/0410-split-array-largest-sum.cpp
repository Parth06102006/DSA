class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(),nums.end());
        long long high = accumulate(nums.begin(),nums.end(),0LL);
        long long sum = high;

        int ans = high;

        while(low<=high){
            long long mid = low + ( (high-low) >> 1);

            int val = check(nums,k,mid);

            if(val > k){
                low = mid+1;
            }else{
                ans = mid;
                high=mid-1;
            }

        }

        return ans;
    }

    int check(vector<int> &nums,int &k,int mid){
        int total_grps = 0;
        long long sum = 0;

        for(auto n : nums){
            if(sum + n <= mid){
                sum += n;
            }else{
                total_grps++;
                sum=n;
            }
        }

        if(sum <= mid) total_grps++;

        return total_grps;
    }
};