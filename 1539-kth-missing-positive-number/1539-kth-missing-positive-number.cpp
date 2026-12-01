class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size()-1;

        while(low <= high){
            int mid = low + ( (high-low) >> 1 );

            int number_of_missing_elements = arr[mid] - (mid + 1);

            if(number_of_missing_elements < k){
                low = mid+1;
            }else{
                high = mid-1;
            }

        }
        
        return low+k;
    }
};