class Solution 
{
public:
    int invalid = 1001;

    int compute(vector<int>& nums, vector<int>&dp, int i)
    {
        if(dp[i]!=invalid)return dp[i];
        int res = 1;
        int curr_num = nums[i];
        for(int j = i-1; j>=0; j--)
        {
            if(nums[j]< curr_num ) res = std::max(res, 1+compute(nums,dp,j));
        }
        return dp[i] = res;
    }

    int lengthOfLIS(vector<int>& nums) 
    {
        vector<int>dp(nums.size(), invalid);
        int res = 1;
        for(int i=0;i<nums.size();i++) 
            res = std::max( res, compute(nums,dp,i) ) ;

        return res;
    }
};
