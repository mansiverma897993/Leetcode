class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        left[1] = 2;
        right[n - 2] = 2;

        for (int i = 2; i < n; ++i) {
            left[i] = nums[i] - nums[i - 1] ==
                      nums[i - 1] - nums[i - 2]
                      ? left[i - 1] + 1 : 2;
        }

        for (int i = n - 3; i >= 0; --i) {
            right[i] = nums[i + 1] - nums[i] ==
                       nums[i + 2] - nums[i + 1]
                       ? right[i + 1] + 1 : 2;
        }

        int ans = 2;

        for (int i = 0; i < n; ++i) {
            if (i > 0)
                ans = max(ans, left[i - 1] + 1);

            if (i + 1 < n)
                ans = max(ans, right[i + 1] + 1);

            if (i == 0 || i == n - 1)
                continue;

            int diff = nums[i + 1] - nums[i - 1];

            if (diff % 2 != 0)
                continue;

            int d = diff / 2;
            int l = 1, r = 1;

            if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                l = left[i - 1];

            if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                r = right[i + 1];

            ans = max(ans, l + r + 1);
        }

        return ans;
    }
};