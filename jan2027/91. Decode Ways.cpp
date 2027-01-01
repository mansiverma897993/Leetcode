class Solution {
public:
    int numDecodings(string s) {
        if (s[0] == '0') return 0;

        long long prev2 = 1, prev1 = 1;

        for (int i = 1; i < s.size(); ++i) {
            long long curr = 0;

            if (s[i] != '0')
                curr = prev1;

            if (s[i - 1] == '1' ||
                (s[i - 1] == '2' && s[i] <= '6'))
                curr += prev2;

            if (curr == 0) return 0;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};