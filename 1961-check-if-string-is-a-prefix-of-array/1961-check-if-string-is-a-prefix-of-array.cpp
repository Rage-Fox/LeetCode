class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string w;
        for (auto word : words) {
            w += word;
            if (w == s)
                return true;
            if (w.size() > s.size())
                return false;
        }
        return false;
    }
};