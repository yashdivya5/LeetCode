class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int right=height.size()-1;
        int max_area=INT_MIN;
        for(int i=0;i<height.size();i++){
            int area=min(height[left],height[right])*(right-left);
            if(area>max_area) max_area=area;
            if(height[left]>height[right]) right--;
            else left++;
        }
        return max_area;
    }
};