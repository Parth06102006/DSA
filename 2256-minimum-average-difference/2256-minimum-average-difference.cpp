class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        if (n == 1)
            return 0;

        vector<long long> prefix(n);
        vector<long long> suffix(n);
        long long minimum = INT_MAX;
        int minIndex = -1;

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            prefix[i] = sum + nums[i];
            sum = prefix[i];
        }

        sum = 0;
        for (int i = n - 1; i >= 0; i--) {
            suffix[i] = sum + nums[i];
            sum = suffix[i];
        }

        for (int i = 0; i < n; i++) {
            long long p = prefix[i];

            long long s = 0;
            if (i + 1 < n)
                s = suffix[i + 1];
            /*
                        cout << "INDEX : "<<i<<endl;
                        cout << "PREFIX : "<<p<<" SUFFIX : "<<s<<endl; */

            int diff_p = p / (i + 1);

            int diff_s = 0;
            if (n - i - 1 > 0)
                diff_s = s / (n - i - 1);

            int val = abs(diff_p - diff_s);

            /*            cout << "PREFIX SIZE : "<<i+1<<endl;
                       cout << "SUFFIX SIZE : "<<n-i-1<<endl;

                       cout <<"ABSOLUTE DIFFERENCE : "<< val << endl;
                       cout << "\n\n\n -------------------------"<<endl; */

            if (minIndex == -1 or (minimum > val)) {
                minimum = val;
                minIndex = i;
            }
        }

        return minIndex;
        ;
    }
};
