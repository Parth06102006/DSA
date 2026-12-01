class Solution {
public:
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int i = 0;
        int n = words.size();
        int ans  = INT_MAX;

        for(i=0;i<words.size();i++)
        {
            if(target == words[i]) {
                int dist = abs(i-startIndex);
                ans = min(ans,min(dist,n-dist));
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};