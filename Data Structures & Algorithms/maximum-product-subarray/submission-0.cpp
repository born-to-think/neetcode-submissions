class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = INT_MIN;
        for(int i = 0; i<nums.size();i++){
            for(int j = i+1; j<nums.size(); j++){
                int curr = 1;
                for(int idx = i; idx<=j; idx++){
                    curr*=nums[idx];
                }
                res = std::max(res, curr);
            }
        }
        return res;
    }
};
