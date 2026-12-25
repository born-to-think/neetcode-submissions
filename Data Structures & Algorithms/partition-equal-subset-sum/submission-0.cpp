

class Solution {
public:
    bool comp(vector<int>&nums, int idx, int delta, vector<vector<int>>& dp)
    {
        if(idx == nums.size() ) return delta==0;
        
        #if 1       
        if(dp[idx][delta+20000]!=-1)return dp[idx][delta+20000];
        #endif
        
        bool b;
        b = comp(nums,idx+1,delta+nums[idx],dp );
        if(!b){
            b = comp(nums,idx+1,delta-nums[idx],dp);
        }

        #if 1
        dp[idx][delta+20000] = b;
        #endif

        return b;
    }

    bool canPartition(vector<int>& nums) 
    {   
        vector<vector<int>> dp(nums.size(), vector<int>( 40010,-1)  );
        return comp(nums, 0, 0,dp);    
    }
};
    
// int main(){
// 	int n;cin>>n;
//     vector<int> nums(n,100);
//     // for(int &k:nums)cin>>k;

//     Solution s;
//     cout<<s.canPartition(nums);
// }