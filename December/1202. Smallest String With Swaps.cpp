class Solution {
public:
    int find(int x, vector<int>& parent) {
        while (x != parent[x]) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        if (pairs.empty()) return s;

        vector<int> parent(n), size(n, 1);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) {
            int a = find(p[0], parent);
            int b = find(p[1], parent);

            if (a == b) continue;

            if (size[a] < size[b]) swap(a, b);

            parent[b] = a;
            size[a] += size[b];
        }

        vector<array<int, 26>> freq(n);
        vector<int> ptr(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = find(i, parent);
            freq[parent[i]][s[i] - 'a']++;
        }

        for (int i = 0; i < n; i++) {
            int root = parent[i];
            int& c = ptr[root];

            while (freq[root][c] == 0) c++;

            s[i] = 'a' + c;
            freq[root][c]--;
        }

        return s;
    }
};