class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();
        // v[ch] = (last index of ch) + 1, 0 if not seen yet
        vector<int> v(26, 0);
        // c = total appeal of all substrings ending at current index
        long long c = 0;
        for (int i = 0; i < n; i++) {
            // (i + 1 - last) substrings ending at i don't contain s[i] yet,
            // each gains +1 appeal
            c = c + i + 1 - (v[s[i] - 97]);
            v[s[i] - 97] = i + 1;
            ans = ans + c;
        }
        return ans;
    }
};