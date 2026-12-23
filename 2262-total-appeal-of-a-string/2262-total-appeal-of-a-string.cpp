class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastSeen(26, 0);
        long long x = 0, ans = 0;
        for (int i = 0; i < s.size(); i++) {
            x += i + 1 - lastSeen[s[i] - 'a'];
            lastSeen[s[i] - 'a'] = i + 1;
            ans += x;
        }
        return ans;
    }
};