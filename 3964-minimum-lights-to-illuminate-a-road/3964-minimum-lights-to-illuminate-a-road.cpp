class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);
        
                diff[L]++;
                diff[R + 1]--;
            }
        }

        vector<int> visible(n);

        int cur = 0;
        for(int i = 0; i < n; i++) {
            cur += diff[i];
            visible[i] = (cur > 0);
        }

        int ans = 0;

        for(int i = 0; i < n; ) {
            if(visible[i]) {
                i++;
                continue;
            }
        
            int j = i;
            while(j < n && !visible[j]) j++;
        
            int len = j - i;
            ans += (len + 2) / 3;
        
            i = j;
        }

        return ans;
        
    }
};