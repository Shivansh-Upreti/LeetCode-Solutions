class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> count;
        for(auto s:arr)
            count[s]++;
        for(auto i:arr){
            if(count[i]==1){
                k--;
                if(k==0)
                    return i;
            }
        }
        return "";
    }
};