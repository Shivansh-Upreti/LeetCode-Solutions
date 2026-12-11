class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0,j=s.length()-1;
        while(i<=j){
            if(s[i]==s[j])
                return i;
            i=i+1;
            j=j-1;
        }
        return -1;
    }
};