class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return true;

        vector<bool> dp(n,false);
        int mxi = nums[0];
        for(int i=1;i<=mxi;i++){
            if(nums[i]+i>mxi) mxi = nums[i]+i;
            if(mxi>=n-1) return true;
            else dp[mxi] = true;
        }
        if(dp[n-1]==true) return true;
        return false;
    }
};