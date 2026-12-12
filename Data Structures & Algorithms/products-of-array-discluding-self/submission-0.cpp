class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans;
        int t=1;
        int e=1;
        for(int i=0;i<nums.size();i++){
            ans.push_back(t);
            t*=nums[i];
        }
        for(int i=nums.size()-1;i>=0;i--){
            ans[i]*=e;
            e*=nums[i];
        }
        return ans;
    }
};
