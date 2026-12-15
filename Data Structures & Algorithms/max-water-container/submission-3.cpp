class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans=0;
        int i=0;
        int j=heights.size()-1;
        while(i<j){
            int h=min(heights[i],heights[j]);
            int width=j-i;
            ans=max(ans,h*width);
            if(heights[j]>heights[i])
                i++;
            else
                j--;
        }
        return ans;
    }
};
