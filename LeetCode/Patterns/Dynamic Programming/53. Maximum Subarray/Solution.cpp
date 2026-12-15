class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> s(n);
        s[0] = nums[0];

        for(int i=1;i<n;i++)
        {
            if(s[i-1]>0)
            {
                s[i] = s[i-1] + nums[i];
            }
            else
            {
                s[i] = nums[i];
            }
        }
        int m = s[0];
        for(int i=0;i<n;i++)
        {
            if(m<s[i])
            {
                m = s[i];
            }
        }
        return m;
    }
};