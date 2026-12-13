class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = INT_MIN;
        int prod = 1;
        for(int i = 0; i<nums.size();i++){
            if(nums[i]==0){
                res=max(0,res);
                prod=1;
            }else{
                prod*=nums[i];
                res=max(res,prod);
            }
        }
        prod=1;
        for(int j = (nums.size()-1); j>=0;j--){
            if(nums[i]==0){
                res=max(0,res);
                prod=1;
            }else{
                prod*=nums[i];
                res=max(res,prod);
            }
        }

        return res;
    }
};
