class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> nums;
        for(int i=0;i<=n;i++){
            nums.push_back(numberOfBits(i));
        }
        return nums;
    }

    int numberOfBits(int n){
        if(n==0) return 0;
        int cnt = 1;
        long result = n&n-1;
        while(result){
            result = result & result-1;
            cnt++;
        }
        return cnt;
    }
};