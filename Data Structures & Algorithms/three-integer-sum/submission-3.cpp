class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            int j=i+1;
            int k=nums.size()-1;
            int target = -nums[i];
            while(j<k){
                if(nums[j]+nums[k]==target)
                    ans.insert({nums[i],nums[j],nums[k]});
                if(target>nums[j]+nums[k]){
                    j++;
                    continue;
                }
                if(target<nums[j]+nums[k]){
                    k--;
                    continue;
                }
                j++;
                k--;
            }
        }
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};
