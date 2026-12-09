class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1,maxW=0;
        while(l<r){
            int area=min(height[l],height[r])*(r-l);
            maxW=max(maxW,area);
            if(height[l]<height[r])
                l++;
            else
                r--;
        }
        return maxW;
    }
};