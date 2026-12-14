class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int minE = *min_element(nums.begin(), nums.end());
        int maxE = *max_element(nums.begin(), nums.end());
        int limit = maxE - minE;
        vector<int> isPrime(limit + 1, -1);
        isPrime[0] = 0;
        if (limit >= 1)
            isPrime[1] = 0;
        for (int i = 2; i <= limit; i++) {
            if (isPrime[i] == -1) {
                isPrime[i] = 1;
                int num = i + i;
                while (num <= limit) {
                    isPrime[num] = 0;
                    num += i;
                }
            }
        }
        int ans = 1;
        vector<int> dp(nums.size(), 1);
        for (int i = 1; i < nums.size(); i++) {
            for (int j = 0; j < i; j++) {
                if (isPrime[abs(nums[i] - nums[j])]) {
                    dp[i] = max(dp[i], 1 + dp[j]);
                }
                ans = max(ans, dp[i]);
            }
        }
        return ans;
    }
};