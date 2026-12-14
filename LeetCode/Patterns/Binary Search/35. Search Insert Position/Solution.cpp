class Solution {
public:
    int rec(vector<int>& nums, int target, int low, int high)
    {
        if(low>high)
        {
            return low; // base case 1
        }
        int mid = low + (high-low)/2;
        if(nums[mid] == target)
        {
            return mid; // base case 2
        }
        else if( nums[mid] < target)
        {
            return rec(nums,target,mid+1,high);
        }
        else
        {
            return rec(nums,target,low,mid-1);
        }
    }
    int searchInsert(vector<int>& nums, int target) {
        return rec(nums,target,0,nums.size() - 1);
    }
};