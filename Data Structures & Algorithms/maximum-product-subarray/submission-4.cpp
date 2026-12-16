class Solution {
public:
    int N = 1e5+10;
    vector<int> dp;

    int mpend(vector<int>&nums, int i){
        if(dp[i]!=-1)return dp[i];

        int ans = nums[i];
        int elem = nums[i];
        if(elem!=0 && i!=0 ){
            if(elem*mpend(nums,i-1) > elem){
                ans = elem*mpend(nums,i-1);
            }
        }

        return dp[i] =  ans;
    }

    int maxProduct(vector<int>& nums) {
        dp=vector<int>(nums.size(),-1);
        
        int res = INT_MIN;
        for(int i = 0; i<nums.size();i++){
            res=max(res,mpend(nums,i));
        }
        return res;
        
    }
};
