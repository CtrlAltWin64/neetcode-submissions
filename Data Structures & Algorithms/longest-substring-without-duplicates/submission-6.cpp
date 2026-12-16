class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        int i=0,j=0;
        unordered_map<int,int> mp;
        while(j<s.size()){
            while(mp[s[j]]==1){
                mp.erase(s[i]);
                i++;
            }
            mp[s[j]]=1;
            j++;
            ans=max(ans,j-i);
        }
        return ans;
    }
};
