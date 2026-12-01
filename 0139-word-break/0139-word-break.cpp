class Solution {
public:
    bool check(string a,string b){
        if(a==b) return true;
        return false;
    }

    bool checkAndBreak(string s,vector<string> &wordDict,int n,vector<int> &dp){
        if(n == s.length()){
            return true;
        }

        for(int i=0;i<wordDict.size();i++){
            if(check(wordDict[i],s.substr(n,wordDict[i].size()))){
                if (dp[n+wordDict[i].size()] != -1){
                    return (bool)dp[n+wordDict[i].size()];
                }else{
                    bool result = checkAndBreak(s,wordDict,n+wordDict[i].size(),dp);
                    if (result){
                        dp[n+wordDict[i].size()] = 1;
                        return true;
                    }else{
                        dp[n+wordDict[i].size()] = 0;
                    }
                }
            }
        }

        return false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> dp(s.size()+1,-1);
        return checkAndBreak(s,wordDict,0,dp);
    }
};