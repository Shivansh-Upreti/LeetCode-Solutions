class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long f=0,s=0;
        for(int num:nums){
            long long absnum=abs(num);
            if(absnum>f){
                s=f;
                f=absnum;
            }
            else if(absnum>s){
                s=absnum;
            }
        }
        return f*s*100000;
    }
};