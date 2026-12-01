class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s3 = "";
        int size_1 = word1.length();
        int size_2 = word2.length();
        int n = min(size_1,size_2);
        for(int i=0;i<n;i++)
        {
            s3 += word1[i];
            s3 += word2[i];
        }
        while(n<size_1)
        {
            s3+=word1[n];
            n++;
        }

        while(n<size_2)
        {
            s3+=word2[n];
            n++;
        }

        return s3;
    }
};