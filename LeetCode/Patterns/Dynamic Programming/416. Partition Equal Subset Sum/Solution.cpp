// inefficient
//Time complexity: n*(2^(n/2))
//Space complexity: 2^(n/2)
class Solution {
public:
    void gen(int i, int end, vector<int> nums, int sum, vector<int>& sums)
    {
        if(i==end) 
        {
            sums.push_back(sum);
            return;
        }
        gen(i+1,end,nums,sum,sums);
        gen(i+1,end,nums,sum+nums[i],sums);
    }
    bool canPartition(vector<int>& nums)
    {
        int a = nums.size();

        int target = accumulate(nums.begin(),nums.end(),0);
        if(target%2 != 0) return false;
        target/=2;
        int mid = a/2;
        vector<int> left, right;
        gen(0,mid,nums,0,left);
        gen(mid,a,nums,0,right);

        sort(right.begin(),right.end());

        for(int i : left)
        {
            int need = target - i;
            if(binary_search(right.begin(),right.end(),need))
            {
                return true;
            }
        }
        return false;
    }
};
