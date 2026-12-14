class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            if(i>0 && nums[i]==nums[i-1])
                continue;
            int j=i+1;
            int k=nums.size()-1;
            int target = -nums[i];
            while(j<k){
                if(nums[j]+nums[k]==target)
                    ans.push_back({nums[i],nums[j],nums[k]});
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
                while(j<k && nums[j]==nums[j-1])
                    j++;

                while(j<k && nums[k]==nums[k+1])
                    k--;
            }
        }
        return ans;
    }
};
