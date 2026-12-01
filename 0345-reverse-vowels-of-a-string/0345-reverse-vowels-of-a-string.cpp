class Solution {
public:
    string reverseVowels(string s) {
        std::vector<char> vowels;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
            {
                vowels.push_back(s[i]);
            }
        }
        int j=1;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
            {
                s[i] = vowels[vowels.size()-j];
                j++;
            }
        }
        return s;
    }
};