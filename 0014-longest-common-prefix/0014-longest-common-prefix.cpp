class Solution {
public:
    /* string commonPrefix(string word1,string word2){
        int i = 0;
        bool isCommon = false;
        while(min(word1.size(),word2.size()) > i && (word1[i] == word2[i])){
            isCommon = true;
            i++;
        }

        if(isCommon == false) return "";
        return word1.substr(0,i);
    } */

    string longestCommonPrefix(vector<string>& strs) {
        /* string longestCommonPrefix = strs[0];

        for(int j=0;j<strs.size()-1;j++){
            string word = commonPrefix(strs[j],strs[j+1]);
            if (word.length()<longestCommonPrefix.length()) longestCommonPrefix = word;
        }

        return longestCommonPrefix; */
        if (strs.size() == 1) return strs[0];
        string ans = "";

        sort(strs.begin(),strs.end());

        string first = strs[0];
        string last = strs[strs.size()-1];

        for(int i=0;i<min(first.length(),last.length());i++){
            if (first[i] == last[i]){
                ans.push_back(first[i]);
            }
            else{
                break;
            }
        }

        return ans;

    }
};