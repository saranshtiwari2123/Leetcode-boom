class Solution {
public:
    vector<int> findAnagrams(string s2, string s1) {
        int j=0;
        int i=0;
        int count=s1.size();
        unordered_map<char, int>mp;
        for(char c:s1){
            mp[c]++;
        }
        vector<int> ans;
        while(j<s2.size()){
            if(mp[s2[j]]>0) count--;
            mp[s2[j]]--;
            while(count==0){
                if(j-i+1==s1.size()){
                    ans.push_back(i);
                }
                mp[s2[i]]++;
                if(mp[s2[i]]>0) count++;
                i++;
            } 
            j++;
        }
        return ans;
    }
};