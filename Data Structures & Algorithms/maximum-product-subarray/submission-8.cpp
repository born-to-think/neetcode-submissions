class Solution {
public:

    int maxProduct(vector<int>& nums) {
        vector<int> dpmax(nums.size(),-1);
        vector<int> dpmin(nums.size(),-1);
        
        
        int res;
        res = dpmax[0] = dpmin[0] = nums[0];
        
        for(int i=1;i<nums.size();i++){
            int elem;
            elem = dpmax[i] = dpmin[i] = nums[i];
            if(elem!=0){
                int min_prev = dpmin[i-1];
                int max_prev = dpmax[i-1];
                if(elem<0)std::swap(min_prev,max_prev);
                if(elem*max_prev > elem)dpmax[i] = elem*max_prev;
                if(elem*min_prev < elem)dpmin[i] = elem*min_prev;
            }
            res=max(res,dpmax[i]);
        }
        return res;
        
    }
};
