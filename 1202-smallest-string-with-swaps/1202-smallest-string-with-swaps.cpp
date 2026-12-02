class Solution {
public:
    vector<int> parent;
    int find(int node) {
        if (parent[node] == node)
            return node;
        return parent[node] = find(parent[node]);
    }
    void dsu(int x, int y) {
        int px = find(x);
        int py = find(y);
        if (px != py)
            parent[px] = py;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        unordered_map<int, vector<int>> groups;
        parent.resize(n);
        for (int i = 0; i < n; i++)
            parent[i] = i;
        for (auto& it : pairs)
            dsu(it[0], it[1]);
        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(i);
        for (auto& [grp, ind] : groups) {
            string temp = "";
            for (auto& idx : ind)
                temp += s[idx];
            sort(temp.begin(), temp.end());
            for (int i = 0; i < ind.size(); i++)
                s[ind[i]] = temp[i];
        }
        return s;
    }
};