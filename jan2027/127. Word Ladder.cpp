class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(), wordList.end());

        if (!words.count(endWord)) return 0;

        unordered_set<string> begin = {beginWord}, end = {endWord};
        int steps = 1;

        while (!begin.empty() && !end.empty()) {
            if (begin.size() > end.size())
                swap(begin, end);

            unordered_set<string> next;

            for (string word : begin) {
                for (int i = 0; i < word.size(); ++i) {
                    char original = word[i];

                    for (char c = 'a'; c <= 'z'; ++c) {
                        if (c == original) continue;

                        word[i] = c;

                        if (end.count(word))
                            return steps + 1;

                        auto it = words.find(word);
                        if (it != words.end()) {
                            next.insert(word);
                            words.erase(it);
                        }
                    }

                    word[i] = original;
                }
            }

            begin = move(next);
            ++steps;
        }

        return 0;
    }
};