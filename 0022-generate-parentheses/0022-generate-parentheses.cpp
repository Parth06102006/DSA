class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> results;
        generate(n,"",results,0,0);
        return results;
    }

    void generate(int n,string curr,vector<string> & results,int openCount,int closedCount)
    {
        if(curr.size() == 2*n)
        {
            results.push_back(curr);
            return;
        }

        if(openCount < n)
        {
            generate(n,curr+'(',results,openCount+1,closedCount);
        }
        
        if(closedCount < openCount)
        {
            generate(n,curr+')',results,openCount,closedCount+1);
        }
    }
};