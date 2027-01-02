class Solution {
public:
    int secondHighest(string s) {
        map<int,int,greater<int>> ans;
        for(auto i:s){
            if(isdigit(i)){
                ans[i-'0']++;
            }
        }
        auto it=ans.begin();
        if(ans.size()<=1)
            return -1;
        it++;
        return it->first;
    }
};