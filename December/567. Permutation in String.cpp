class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size(), n = s2.size();
        if (m > n) return false;

        int freq[26] = {};
        int remaining = m;

        for (char c : s1)
            ++freq[c - 'a'];

        for (int i = 0; i < n; ++i) {
            if (freq[s2[i] - 'a']-- > 0)
                --remaining;

            if (i >= m) {
                if (++freq[s2[i - m] - 'a'] > 0)
                    ++remaining;
            }

            if (remaining == 0)
                return true;
        }

        return false;
    }
};