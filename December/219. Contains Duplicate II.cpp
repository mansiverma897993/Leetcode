class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        if (k == 0) return false;

        unordered_set<int> seen;
        seen.reserve(min(nums.size(), static_cast<size_t>(k) + 1));

        for (int i = 0; i < nums.size(); ++i) {
            if (i > k)
                seen.erase(nums[i - k - 1]);

            if (!seen.insert(nums[i]).second)
                return true;
        }

        return false;
    }
};