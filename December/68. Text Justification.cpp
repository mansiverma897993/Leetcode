class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> ans;
        int n = words.size(), i = 0;

        while (i < n) {
            int j = i, len = 0;

            while (j < n && len + words[j].size() + j - i <= maxWidth) {
                len += words[j].size();
                ++j;
            }

            string line;
            line.reserve(maxWidth);

            int gaps = j - i - 1;
            int spaces = maxWidth - len;

            if (j == n || gaps == 0) {
                for (int k = i; k < j; ++k) {
                    if (k > i) line += ' ';
                    line += words[k];
                }

                line.append(maxWidth - line.size(), ' ');
            } else {
                int base = spaces / gaps;
                int extra = spaces % gaps;

                for (int k = i; k < j; ++k) {
                    line += words[k];

                    if (k < j - 1)
                        line.append(base + (k - i < extra), ' ');
                }
            }

            ans.push_back(move(line));
            i = j;
        }

        return ans;
    }
};