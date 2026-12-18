class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size())
            return false;
        int i=0,j=s1.size()-1;
        int freq1[26]={0},freq2[26]={0};
        for(int k=i;k<=j;k++){
            freq1[s1[k]-'a']++;
            freq2[s2[k]-'a']++;
        }
        while(j<s2.size()){   
            if(equal(freq1,freq1+26,freq2))
                return true;
            else{
                freq2[s2[i]-'a']--;
                i++;
                j++;
                if(j<s2.size())
                    freq2[s2[j]-'a']++;
            }

        }
        return false;
    }
};
