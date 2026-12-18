class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int i=0,j=s1.size()-1;
        int freq1[26]={0},freq2[26]={0};
        for(char i:s1){
            freq1[i-'a']++;
        }
        while(j<s2.size()){
            for(int k=i;k<=j;k++){
                freq2[s2[k]-'a']++;
            }
            if(equal(freq1,freq1+26,freq2))
                return true;
            else{
                i++;
                j++;
            }
            fill(freq2,freq2+26,0);
        }
        return false;
    }
};
