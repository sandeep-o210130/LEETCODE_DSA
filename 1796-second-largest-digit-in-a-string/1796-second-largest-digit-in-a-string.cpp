class Solution {
public:
    int secondHighest(string s) {
        int max = -1, secmax = -1;

        for (int c = 0; c < s.length(); c++) {
            if (s[c] >= '0' && s[c] <= '9') {
                if (s[c] - '0' > max) {
                    secmax = max;
                    max = s[c] - '0';
                    continue;
                }

                if (s[c] - '0' != max &&
                    s[c] - '0' > secmax) {
                    secmax = s[c] - '0';
                }
            }
        }

        return secmax;
    }
};