class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;

        sort(intervals.begin(),intervals.end());
        
        int start_point = intervals[0][0];
        int end_point = intervals[0][1];

        for(int i=1;i<intervals.size();i++){

            int s = intervals[i][0];
            int e = intervals[i][1];

            if(end_point >= s){
                start_point = min(start_point,s);
                end_point = max(end_point,e);
            }else{
                ans.push_back({start_point,end_point});
                start_point = s;
                end_point = e;
            }
        }

        ans.push_back({start_point,end_point});

        return ans;
    }
};