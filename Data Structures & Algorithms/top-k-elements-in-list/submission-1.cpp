class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<vector<int>> freq(nums.size()+1);
        vector<int> v;
        for(int i:nums){
            mp[i]++;
        }
        for(auto& i:mp){
            freq[i.second].push_back(i.first);
        }
        for(int i=nums.size();i>=0;i--){
            for(auto& j:freq[i]){
                v.push_back(j);
                if(v.size()==k)
                    return v;
            }
        }
        return v;
    }
};
