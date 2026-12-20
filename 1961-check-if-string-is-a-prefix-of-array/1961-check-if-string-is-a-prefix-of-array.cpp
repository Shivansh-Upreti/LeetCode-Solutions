class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(string word:words){
            if(str.length()<s.length()){
                str+=word;
                if(str==s)
                    return true;
            }
            else
                return false;
        }
        return false;
    }
};