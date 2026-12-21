class Solution {
public:
    string s1, s2;
    int m, n;
    unordered_set<string> memo;
    bool dfs(int i, int j, int diff) {
        if (i == m && j == n) {
            return diff == 0;
        }
        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);
        if (memo.count(key)) {
            return false;
        }
        if (i < m && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < min(i + 3, m); k++) {
                if (!isdigit(s1[k]))
                    break;
                num = num * 10 + s1[k] - '0';
                if (dfs(k + 1, j, diff + num)) {
                    return true;
                }
            }
        }
        if (j < n && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < min(j + 3, n); k++) {
                if (!isdigit(s2[k]))
                    break;
                num = num * 10 + s2[k] - '0';
                if (dfs(i, k + 1, diff - num)) {
                    return true;
                }
            }
        }
        if (diff > 0 && j < n && isalpha(s2[j])) {
            if (dfs(i, j + 1, diff - 1)) {
                return true;
            }
        }
        if (diff < 0 && i < m && isalpha(s1[i])) {
            if (dfs(i + 1, j, diff + 1)) {
                return true;
            }
        }
        if (diff == 0 && i < m && j < n) {
            if (isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
                if (dfs(i + 1, j + 1, 0)) {
                    return true;
                }
            }
        }
        memo.insert(key);
        return false;
    }
    bool possiblyEquals(string sa1, string sa2) {
        s1 = sa1;
        s2 = sa2;
        m = s1.size();
        n = s2.size();
        memo.clear();
        return dfs(0, 0, 0);
    }
};