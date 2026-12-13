class Solution {
public:
    bool solve(int i, int s, vector<int>& nums) // not efficient
    {
        if(s==0) return true;
        if(i==nums.size()) return false;
        bool notpick = solve(i+1,s,nums);
        bool pick = false;
        if(nums[i] <= s)
        {
            pick = solve(i+1,s-nums[i],nums);
        }
        return pick || notpick;
    }
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for(int x : nums)
        {
            total += x;
        }
        if(total%2 != 0) return false;
        return solve(0,total/2,nums);
    }
};
