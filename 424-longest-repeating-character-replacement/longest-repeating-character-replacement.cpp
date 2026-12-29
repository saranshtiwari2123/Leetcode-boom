class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0;
        int j=0;
        int max_freq = INT_MIN;
        int ans=INT_MIN;
        vector<int> freq(26,0);
        while(j<s.size()){

            freq[s[j]-'A']++;
            max_freq = max(max_freq, freq[s[j]-'A']);
            while(j-i+1-max_freq>k){
                freq[s[i]-'A']--;
                i++;
            }
            ans = max(ans, j-i+1);
            j++;
        }
        return ans;
    }
};