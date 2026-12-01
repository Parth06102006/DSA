class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        /* sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        int i = 0;
        while(s.length() > i && (s[i] == t[i])){
            i++;
        }

        if(i==s.length()) return true;
        return false; */

        int m1[26] = {0};

        for(int i=0;i<s.length();i++){
            m1[s[i] - 'a'] += 1;
        }

        for(int i=0;i<t.length();i++){
            m1[t[i] - 'a'] -= 1;
        }

        for(int i=0;i<s.length();i++){
            if(m1[s[i] - 'a'] != 0) return false;
        }

        return true;
    }
};