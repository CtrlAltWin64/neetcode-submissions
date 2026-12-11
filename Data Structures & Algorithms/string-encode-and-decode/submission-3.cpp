class Solution {
public:

    string encode(vector<string>& strs) {
        string enc="";
        for(string& s:strs){
            enc+= to_string(s.size()) + "#" + s;
        }
        return enc;
    }

    vector<string> decode(string s) {
        int i=0;
        vector<string> ans;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#'){
                j++;
            }
            int len=stoi(s.substr(i,j-i));
            i=j+1;
            ans.push_back(s.substr(i,len));
            i+=len;
        }
        return ans;
    }
};
