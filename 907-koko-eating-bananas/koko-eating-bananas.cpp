class Solution {
public:
    bool check(vector<int> piles, int mid, int h){

        for(int i=0;i<piles.size();i++){
            if(piles[i]%mid==0) h-=piles[i]/mid;
            else h -= piles[i]/mid+1;

            if(h<0) return false;
        }
        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = piles[0];
        for(int i=1;i<piles.size();i++){
            if(piles[i]>hi) hi = piles[i];
        }

        int ans = -1;
        while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            if(check(piles, mid, h)){
                ans = mid;
                hi = mid-1;
            }
            else lo = mid+1;
        }
        return ans;
    }
};