class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        if (n > t.size()) return false;

        int a = 0, b = 0;

        for (char c : t) {
            if (b < n && s[b] == c)
                b++;

            b = max(b, a + 1);

            if (a < n && s[a] == c)
                a++;

            if (b >= n)
                return true;
        }

        return false;
    }
};