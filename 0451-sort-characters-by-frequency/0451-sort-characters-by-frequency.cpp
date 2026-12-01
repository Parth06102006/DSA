class Solution {
public:
    string frequencySort(string s) {
        int mpp[256] = {0};
        for(int i=0;i<s.length();i++){
            mpp[s[i]]++;
        }

        string new_string = "";
        for(int i=0;i<s.length();i++)
        {   
            int max_count = mpp[s[i]];
            char elem = s[i];
            for(int k = 0;k<256;k++){
                if(mpp[k] > max_count){
                    max_count = mpp[k];
                    elem = k;
                }
            }
            mpp[elem] = 0;
            for(int j=0;j<max_count;j++){
                new_string.push_back(elem);
            }
        }

        return new_string;

    }
};