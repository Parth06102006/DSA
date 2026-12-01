class Solution {
public:
    void combination(int i,unordered_map<char,string> mpp,vector<string> &ans,string temp,string digits){
        if (temp.length() == digits.length())
        {
            ans.push_back(temp);
            return;
        }

        if(i>=digits.length()) return;

        /* for(int i=ind;i<digits.length();i++){
            // I can add a element here right now
            // So now I guess another loop will be made
            string characters = mpp[digits[i]];
            for(int j=0;j<characters.length();j++){
                temp.push_back(characters[j]);
                combination(i+1,mpp,ans,temp,digits);
                temp.pop_back();
            }
        } */
        
        string characters = mpp[digits[i]];
        for(int j=0;j<characters.length();j++){
            temp.push_back(characters[j]);
            combination(i+1,mpp,ans,temp,digits);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        unordered_map<char,string> mpp = {
            {'2',"abc"},
            {'3',"def"},
            {'4',"ghi"},
            {'5',"jkl"},
            {'6',"mno"},
            {'7',"pqrs"},
            {'8',"tuv"},
            {'9',"wxyz"}
        };

        int ind = 0;
        vector<string> ans;
        string temp;

        combination(ind,mpp,ans,temp,digits);

        return ans;
    }
};