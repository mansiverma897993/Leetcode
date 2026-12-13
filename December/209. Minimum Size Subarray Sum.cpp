class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int left = 0, sum = 0, ans = n + 1;

        for (int right = 0; right < n; ++right) {
            sum += nums[right];

            while (sum >= target) {
                ans = min(ans, right - left + 1);

                if (ans == 1) return 1;

                sum -= nums[left++];
            }
        }

        return ans == n + 1 ? 0 : ans;
    }
};