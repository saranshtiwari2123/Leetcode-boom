class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> mp;
        for(char c:t) mp[c]++;
        int i=0;
        int j=0;
        int minlen = INT_MAX;
        int startidx = 0;
        int count = t.size();

        while(j<s.size()){
            if(mp[s[j]]>0) count--;
            mp[s[j]]--;
            while(count==0){
                if(j-i+1<minlen){
                    minlen = j-i+1;
                    startidx = i;
                }
                mp[s[i]]++;
                if(mp[s[i]]>0){
                    count++;
                }
                i++;
            }
            j++;
        }
        return minlen==INT_MAX?"":s.substr(startidx,minlen);
    }
};