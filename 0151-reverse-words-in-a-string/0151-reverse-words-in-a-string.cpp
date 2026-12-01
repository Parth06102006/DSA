class Solution {
public:
    string reverseWords(string s) {
        stack<string> st;
        int i = 0;
        cout<<s.size()<<endl;
        while(s[i] == ' ')i++;
        string word = "";
        for(;i<s.size();i++)
        {
            if(i!= s.size()-1 && (s[i] == ' ' && s[i+1] == ' '))continue;
            if(s[i]==' '){
                cout<<word<<endl;
                st.push(word);
                word = "";
            }
            else
            {
                word += s[i];
            }
        }
        st.push(word);
        string newString = "";
        reverseString(newString,st);

        int j = 0;
        while(newString[j]==' ')j++;
        cout<<j<<endl;
        string newStringRev  = "";
        if(j==0) return newString;
        for(;j<newString.size();j++)
        {
            newStringRev += newString[j];
        }
        return newStringRev;
    }

    void reverseString(string &s , stack<string> &st)
    {
        if(st.empty()) return;
        s+= st.top();
        st.pop();
        if(!st.empty()) s+= " ";
        reverseString(s,st);
    }
};