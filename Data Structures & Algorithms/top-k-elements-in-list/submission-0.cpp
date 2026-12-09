class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp1;
        map<int,vector<int>,greater<int>> mp2;
        vector<int> v;
        for(int i:nums){
            mp1[i]++;
        }
        for(auto& i:mp1){
            mp2[i.second].push_back(i.first);
        }
        for(auto& i:mp2){
            for(int j:i.second){
                v.push_back(j);
                if(v.size()==k)
                    return v;
            }
        }
        return v;
    }
};
