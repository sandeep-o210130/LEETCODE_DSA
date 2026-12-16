class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        // v[i] = max length of non-decreasing subarray starting at index i
        // (computed by traversing backward)
        int n = nums.size();
        vector<int> v(n);
        v[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                v[i] = v[i + 1] + 1;
            } else {
                v[i] = 1;
            }
        }
        int ans = v[0];
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                // propagate full run length -> v[i-1] becomes length of run ending at i-1
                v[i] = v[i - 1];
                continue;
            } else {
                // break point: L = v[i-1], R = v[i]
                if (i > 1 && nums[i - 1] >= nums[i - 2] &&
                    nums[i - 2] <= nums[i]) {
                    // replace nums[i-1] -> merge both runs
                    ans = max(ans, v[i - 1] + v[i]);
                } else if (i < n - 1 && nums[i] <= nums[i + 1] &&
                           nums[i + 1] >= nums[i - 1]) {
                    // replace nums[i] -> merge both runs
                    ans = max(ans, v[i - 1] + v[i]);
                } else {
                    // no merge possible -> extend one run by 1
                    ans = max(ans, v[i] + 1);
                    ans = max(ans, v[i - 1] + 1);
                }
            }
        }
        return ans;
    }
};