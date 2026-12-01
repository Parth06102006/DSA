class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> temp(gain.size()+1);
        temp[0] = 0;
        for(int i=1;i<gain.size()+1;i++){
            temp[i] = gain[i-1] + temp[i-1];
        }

        int max = temp[0];
        for(int i=0;i<temp.size();i++){
            if(temp[i] > max) max = temp[i];
        }

        return max;
    }
};