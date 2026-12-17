class Solution {
public:
    int lowerBound(vector<int>& nums, int target){
        int l = 0;
        int h = nums.size()-1;
        int lower = -1;
        while(l<=h){
            int mid = l+(h-l)/2;
            if(nums[mid]==target){
                lower = mid;
                h = mid-1;
            }
            else if(nums[mid]>target) h = mid-1;
            else l = mid+1;
        }
        return lower;
    }
    int UpperBound(vector<int>& nums, int target){
        int l = 0;
        int h = nums.size()-1;
        int up = -1;
        while(l<=h){
            int mid = l+(h-l)/2;
            if(nums[mid]==target){
                up = mid;
                l = mid+1;
            }
            else if(nums[mid]>target) h = mid-1;
            else l = mid+1;
        }
        return up;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        return {lowerBound(nums, target),UpperBound(nums, target)};
    }
};