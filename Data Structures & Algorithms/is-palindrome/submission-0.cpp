class Solution {
public:
    bool isPalindrome(string s) {
        string alnum="";
        for(char i:s){
            if(isalnum(i))
                alnum+=tolower(i);
        }
        
        int len=alnum.size()/2;
        for(int i=0;i<len;i++){
            if(alnum[i]!=alnum[alnum.size()-1-i])
                return false;
        }
        return true;
    }
};
