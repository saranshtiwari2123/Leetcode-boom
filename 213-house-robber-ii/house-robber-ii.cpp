class Solution {
public:
    int solve(int i, int end, vector<int>& nums, vector<int>& dp) {
        if (i > end) return 0;
        if (dp[i] != -1) return dp[i];

        int robCurrent = nums[i] + solve(i + 2, end, nums, dp);
        int skipCurrent = solve(i + 1, end, nums, dp);

        return dp[i] = max(robCurrent, skipCurrent);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        // Case 1: Rob from index 0 to n-2 (exclude last house)
        int skipLast = solve(0, n - 2, nums, dp1);

        // Case 2: Rob from index 1 to n-1 (exclude first house)
        int skipFirst = solve(1, n - 1, nums, dp2);

        return max(skipLast, skipFirst);
    }
};
