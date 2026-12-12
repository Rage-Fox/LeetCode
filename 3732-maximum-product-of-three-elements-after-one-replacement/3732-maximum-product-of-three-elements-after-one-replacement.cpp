class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxx1 = 0, maxx2 = 0;
        for (int x : nums) {
            long long num = abs(x);
            if (num > maxx1) {
                maxx2 = maxx1;
                maxx1 = num;
            } else if (num > maxx2) {
                maxx2 = num;
            }
        }
        return maxx1 * maxx2 * 100000LL;
    }
};