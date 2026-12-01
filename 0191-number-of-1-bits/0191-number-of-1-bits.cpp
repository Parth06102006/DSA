class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 1;
        long long result = n&n-1;
        while(result) {
            result = result&result-1;
            cnt++;
        }
        return cnt;
    }
};