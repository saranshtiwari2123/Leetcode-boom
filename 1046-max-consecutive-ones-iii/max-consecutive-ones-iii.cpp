class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i=0;
        int j=0;
        int maxlen = INT_MIN;
        while(j<nums.size()){
            if(nums[j]==1) j++;
            else if(nums[j]==0 && k>0){
                j++;
                k--;
            }
            else{
                maxlen = max(maxlen,j-i);
                while(nums[i]==1) i++;
                i++;
                k++;
            }
        }
        int len = j-i;
        maxlen = max(maxlen,len);
        return maxlen;
    }
};