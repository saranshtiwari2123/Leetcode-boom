class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();

        unordered_map<char,int> mp;
        int i=0;
        int j=0;
        int mx_len = 0; 
        while(j<n){
            mp[s[j]]++;
            while(mp[s[j]]>1){
                if(s[i]==s[j]){
                    mp[s[i]]--;
                    i++;
                    break;
                }
                mp.erase(s[i]);
                i++;
            }
            mx_len = max(mx_len, j-i+1);
            j++;
        }
        return mx_len;

    }
};