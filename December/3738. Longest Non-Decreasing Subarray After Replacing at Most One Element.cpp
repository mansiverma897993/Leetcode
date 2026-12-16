class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> right(n, 1);

        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = right[0], left = 0;

        for (int i = 0; i < n; ++i) {
            int r = i + 1 < n ? right[i + 1] : 0;

            ans = max(ans, max(left, r) + 1);

            if (i > 0 && i + 1 < n &&
                nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, left + r + 1);
            }

            if (i > 0 && nums[i] >= nums[i - 1])
                ++left;
            else
                left = 1;
        }

        return ans;
    }
};