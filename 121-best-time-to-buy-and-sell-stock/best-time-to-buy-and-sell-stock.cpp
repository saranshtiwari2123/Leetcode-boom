class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int candidate = prices[0];
        int mxp = 0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]>candidate) mxp = max(mxp, prices[i]-candidate);
            else candidate = prices[i];
        }
        return mxp;
    }
};