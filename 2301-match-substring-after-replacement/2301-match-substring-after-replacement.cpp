class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = s.size();
        int m = sub.size();

        int i = 0;

        // conversion of vector to hashmap

        unordered_map<char, vector<char>> mpp;

        for (int i = 0; i < mappings.size(); i++) {
            mpp[mappings[i][0]].push_back(mappings[i][1]);
        }

        while (i + m <= n) {
            string a = s.substr(i, m + i);

            int k = 0;

            while (k < m) {
                char ch_one = sub[k];
                char ch_two = a[k];
                // cout << "VALUE OF SUBSTRING CHARATER : " << ch_one
                    //  << " AND VALUE OF STRING CHARACTER : " << ch_two << endl;
                if (ch_two == ch_one) {
                    k++;
                    continue;
                } else {
                    if (mpp.find(ch_one) != mpp.end()) {
                        bool isFound = false;
                        for (char c : mpp[ch_one]) {
                            if (ch_two == c) {
                                k++;
                                isFound = true;
                                break;
                            }
                        }
                        if (!isFound)
                            break;
                    } else {
                        break;
                    }
                }
            }

            // cout << "VALUE OF K : " << k << " AND VALUE OF M : " << m << endl;

            if (k == m)
                return true;

            i++;
        }

        return false;
    }
};
