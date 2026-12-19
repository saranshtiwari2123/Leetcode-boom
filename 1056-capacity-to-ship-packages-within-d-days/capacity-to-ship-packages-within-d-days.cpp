class Solution {
public:
    bool check(vector<int>& weights, int mid, int days){
        int count = mid;
        int day = 1;
        for(int i=0;i<weights.size();i++){
            if(weights[i]<=count) count -= weights[i];
            else{
                day++;
                count = mid-weights[i];
            }
        }
        return day <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int lo = 0;
        int hi = 0;
        for(auto x:weights){
            if(x>lo) lo = x;
            hi += x;
        }
        int ans = -1;
        while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            if(check(weights, mid, days)){
                ans = mid;
                hi = mid-1;
            }
            else lo = mid+1;
        }
        return ans;
    }
};