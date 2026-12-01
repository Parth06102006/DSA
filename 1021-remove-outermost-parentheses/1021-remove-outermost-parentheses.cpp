class Solution {
public:
    string removeOuterParentheses(string s) {
        string s_new = "";
        int s_len = s.size();
        int count = 0;
        for(int i=0;i<s_len;i++)
        {
            if(s[i] == '('){
                if(count>0)
                {
                    s_new += s[i];
                }
                count++;
            }
            if(s[i]==')')
            {
                count--;
                if(count>0)
                {
                    s_new += s[i];
                }
            }
        }
        return s_new;
    }
};