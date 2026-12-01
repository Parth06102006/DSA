class Solution {
public:
    // void subset(int ind,vector<int>nums,set<vector<int>> &results,vector<int> &arr){
    //     if(ind==arr.size()){
    //         sort(nums.begin(),nums.end());
    //         results.insert(nums);
    //         return;
    //     }

    //     // Pick an Element
    //     nums.push_back(arr[ind]);
    //     subset(ind+1,nums,results,arr);

    //     // Not Pick an Element
    //     nums.pop_back();
    //     subset(ind+1,nums,results,arr);
    // }
    void subset(int ind,vector<int> &nums,vector<vector<int>> &results,vector<int> &arr){
        results.push_back(nums);
        for(int i=ind;i<arr.size();i++)
        {
            if(i != ind && arr[i] == arr[i-1]) continue;
            nums.push_back(arr[i]);
            subset(i+1,nums,results,arr);
            nums.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        // int ind = 0;
        // vector<int> temp_arr;
        // set<vector<int>> results;
        
        // subset(ind,temp_arr,results,nums);

        // vector<vector<int>> final_results;
        // for(const auto &subset : results)
        // {
        //     vector<int> temp_arr_second;
        //     for(int k=0;k<subset.size();k++){
        //         temp_arr_second.push_back(subset[k]);
        //     }
        //     final_results.push_back(temp_arr_second);
        // }

        // return final_results;
        int ind = 0;
        vector<int> temp_arr;
        vector<vector<int>> results;
        sort(nums.begin(),nums.end());
        subset(ind,temp_arr,results,nums);
        return results;
    }
};