class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int len = colors.size();
        // int maxDist = INT_MIN;
        /* for(int i=0;i<len-1;i++)
        {
                int j = i+1;
                for(;j<len;j++)
                {
                    if(colors[i] != colors[j]){
                        maxDist = max(maxDist,j-i);
                    }
                }
        } */

        /* int i = 0;
        int j = 1;
        int maxDist = INT_MIN;
        while(j<len)
        {
            if(colors[i] != colors[j])
            {
                maxDist = max(maxDist,j-i);
            }
            j++;
        }
        cout<<maxDist<<endl;
        i = len-2;
        j = len-1;
        while(i>=0)
        {
            if(colors[i] != colors[j])
            {
                maxDist = max(maxDist,j-i);
            }
            i--;
        } */
        
        for(int i=0;i<len;i++)
        {
            if(colors[i] ^ colors.back() | colors[len-i-1] ^ colors[0])
            {
                return len-i-1;
            }
        }

        return 0;
    }
};