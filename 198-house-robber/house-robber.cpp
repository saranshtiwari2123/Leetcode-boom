class Solution {
public:
    
    void helper(vector<int>& nums, int i, vector<int>& dp, int sum){
        if(i>=nums.size()) return;
        // if(dp[i]!=-1) return dp[i];
        sum += nums[i];
        if(dp[i]<sum) dp[i]=sum;
        else return;
        helper(nums,i+2, dp, sum);
        helper(nums,i+3, dp, sum);
        return;
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        vector<int> dp(nums.size(),-1);
        helper(nums,0,dp, 0);
        helper(nums,1,dp, 0);
        return max(dp[n-1],dp[n-2]);
    }
};