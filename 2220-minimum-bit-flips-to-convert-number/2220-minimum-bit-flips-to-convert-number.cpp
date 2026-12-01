class Solution {
public:
    int minBitFlips(int start, int goal) {
        int xor_result = start^goal;
        int cnt = 0;
        while(xor_result !=0){
            xor_result = (xor_result & (xor_result -1));
            cnt++;
        }
        return cnt;
    }
};