class Solution {
public:
    int firstMatchingIndex(string s) {
        int left = 0;
        int right = s.size() - 1;

        while (left <= right) {
            if (s[left] != s[right]) {
                left++;
                right--;
            } else {
                return left;
            }
        }

        return -1;
    }
};
