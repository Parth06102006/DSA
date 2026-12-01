class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(),nums.end());

        int min_divisor = high;

        while(low <= high){
            int mid = low + ((high-low)>>1);

            if(check(mid , nums , threshold)){
                min_divisor = mid;
                high = mid-1;
            }else{
                low = mid + 1;
            }
        }

        return min_divisor;
    }

    bool check(int num , vector<int> nums,int threshold){

        int sum = 0;

        for(auto n : nums){
            sum += ceil((double)n/num);
            if(sum > threshold) return false;
        }

        return (sum <= threshold);

    }
};