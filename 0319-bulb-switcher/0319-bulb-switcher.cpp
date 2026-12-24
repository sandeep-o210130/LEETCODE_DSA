class Solution {
public:
    int bulbSwitch(int n) {
        int res = 0;
        long long i = 1;

        while (i * i <= n) {
            res++;
            i++;
        }

        return res;
    }
};