class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.length() != t.length()) return false;

        /* unordered_map<char,char> mpp_s;
        unordered_map<char,char> mpp_t;

        for(int i=0;i<s.length();i++){
            if((mpp_s.find(s[i]) != mpp_s.end()) || (mpp_t.find(t[i]) != mpp_t.end())){
                if((mpp_s[s[i]] != t[i]) ){
                    return false;
                }else if(
                    mpp_t[t[i]] != s[i]
                ){
                    return false;
                }
            }else{
                mpp_s[s[i]] = t[i];
                mpp_t[t[i]] = s[i];
            }
        } */

        int m1[256] = {0} , m2[256] = {0};

        for(int i=0;i<s.length();i++){
            if(m1[s[i]] != m2[t[i]]) return false;

            m1[s[i]] = i+1;
            m2[t[i]] = i+1;
        }

        return true;
    }
};