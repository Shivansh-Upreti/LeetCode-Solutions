class Solution {
public:
    bool checkGoodInteger(int n) {
        int sum=0,sqr_sum=0;
        while(n>0){
            int k=n%10;
            sum=sum+k;
            sqr_sum=sqr_sum+k*k;
            n=n/10;
        }
        if (sqr_sum-sum>=50)
            return true;
        else
            return false;
    }
};