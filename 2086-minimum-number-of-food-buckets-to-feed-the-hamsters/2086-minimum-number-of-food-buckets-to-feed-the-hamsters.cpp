class Solution {
public:
    int minimumBuckets(string hamsters) {
        int sizeHamsters = hamsters.size();
        int result = 0;

        int i = 0;

        while (i < sizeHamsters) {
            char ch = hamsters[i];

            if (ch == 'H') {

                if (i > 0 and hamsters[i - 1] == 'x') {
                    i++;
                    continue;
                } else if (i < sizeHamsters - 1 and hamsters[i + 1] == '.') {
                    result++;
                    hamsters[i + 1] = 'x';
                } else if (i > 0 and hamsters[i - 1] == '.') {
                    result++;
                    hamsters[i - 1] = 'x';
                } else {
                    return -1;
                }
            }

            i++;
        }

        return result;
    }
};
