class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s)
            freq[ch - 'a']++;

        sort(freq.begin(), freq.end());

        int distinct = 0, ans = 0;

        for (int f : freq)
            if (f > 0)
                distinct++;

        for (int f : freq) {
            if (distinct <= k)
                break;

            if (f > 0) {
                ans += f;
                distinct--;
            }
        }

        return ans;
    }
};