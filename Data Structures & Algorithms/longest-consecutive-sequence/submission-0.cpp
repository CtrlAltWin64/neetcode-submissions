class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        int longest=0;
        for(int i:s){
            if(!(s.count(i-1))){
                int count=1;
                int curr=i;
                while(s.count(curr+1)){
                    curr++;
                    count++;
                }
                longest=max(longest,count);
            }
        }
        return longest;
    }
};
