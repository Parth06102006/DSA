class Solution {
public:
    void combinationSum(int i,vector<int> &temp_arr,vector<vector<int>> &ans,int sum,int size){
        if (sum<0) return;
        else if (temp_arr.size() == size && sum!=0){
            return;
        }
        else if (temp_arr.size() == size && sum == 0){
            ans.push_back(temp_arr);
            return;
        }

        // Pick an element
        for(;i<=9;i++){
            temp_arr.push_back(i);
            combinationSum(i+1,temp_arr,ans,sum - i,size);
            temp_arr.pop_back();
        }
    
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> temp_arr;
        vector<vector<int>> ans;
        
        combinationSum(1,temp_arr,ans,n,k);

        return ans;
    }
};