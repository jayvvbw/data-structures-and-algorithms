class Solution {
public:
    int maxArea(vector<int>& height) {
        // Two Pointers

        int l=0;
        int r=height.size()-1;
        int w,h,area,m=0;

        while(l<r)
        {
            w=r-l;
            h=min(height[l],height[r]);
            area = w*h;
            m=max(m,area);

            if(height[l]<height[r])
            l++;
            else
            r--;
        }
        return m;
    }
};