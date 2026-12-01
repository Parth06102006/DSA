class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int low=0;
        int high = nums.size()-1;
        merge_sort(nums,low,high);
        return nums;
    }

    void merge_sort(vector<int> &nums,int low,int high)
    {
        if(low==high) return;
        int mid = (low+high)/2;
        merge_sort(nums,low,mid);
        merge_sort(nums,mid+1,high);
        merge(nums,low,mid,high);
    }

    void merge(vector<int> &nums,int low,int mid,int high)
    {
        vector<int> temp_array;
        int left = low;
        int right = mid+1;

        while(left<=mid && right<=high)
        {
            if(nums[left] <= nums[right])
            {
                temp_array.emplace_back(nums[left]);
                left++;
            }
            else
            {
                temp_array.emplace_back(nums[right]);
                right++;
            }
        }

        while(left<=mid)
        {
            temp_array.emplace_back(nums[left]);
            left++;
        }

        while(right<=high)
        {
            temp_array.emplace_back(nums[right]);
            right++;
        
        }

        for(int i=low;i<=high;i++)
        {
            nums[i] = temp_array[i-low];
        }
    }
/* 
    int partition(vector<int> &arr,int low,int high)
    {
        int pivot = arr[low];
        int i = low;
        int j = high;
        while(i<j)
        {
            while(arr[i]<=pivot && i<=high-1)
            {
                i++;
            }

            while(arr[j]>pivot && j>=low+1)
            {
                j--;
            }

            if(i<j)
            {
                swap(arr[i],arr[j]);
            }
        }
        swap(arr[j],arr[low]);
        return j;
    }

    void quick_sort(vector<int> &arr,int low,int high)
    {
        if(low<high)
        {
            int pIndex = partition(arr,low,high);
            quick_sort(arr,low,pIndex-1);
            quick_sort(arr,pIndex+1,high);
        }
    } */
};