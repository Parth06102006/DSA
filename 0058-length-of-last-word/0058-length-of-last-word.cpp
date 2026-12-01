class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int i = n-1;
        while(s[i] == ' ')
        {
            i--;
        }
        int cnt = 0;
        for(int j = i;j>=0;j--)
        {
            if(s[j] != ' ')cnt++;
            else if(s[j] == ' ') break;
        }

        return cnt;
    }
};