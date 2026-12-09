class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool map_table[128][128] = {};
        for (auto& m : mappings)
            map_table[m[0]][m[1]] = true;
        int n = s.size(), k = sub.size();
        for (int i = 0; i + k <= n; i++) {
            int j = 0;
            // character must either equal the sub character
            // or sub's character must be allowed to turn into it through a mapping
            // Each position is independent, since every character of sub is replaced at most once
            while (j < k && (sub[j] == s[i + j] || map_table[sub[j]][s[i + j]]))
                j++;
            if (j == k)
                return true;
        }
        return false;
    }
};