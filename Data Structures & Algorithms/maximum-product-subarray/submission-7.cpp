class Solution {
public:
    int N = 1e5+10;
    vector<int> dpmax;
    vector<int> dpmin;

    void mpend(vector<int>&nums, int i){
        if(dpmax[i]!=-1)return;
        
        int this_min;
        int this_max;
        int elem;
        elem = this_min = this_max = nums[i];
        if(elem!=0 && i>0){
            mpend(nums,i-1);
            int min_prev = dpmin[i-1];
            int max_prev = dpmax[i-1];

            if(elem<0)std::swap(min_prev,max_prev);

            if(elem*max_prev > elem)this_max = elem*max_prev;
            if(elem*min_prev < elem)this_min = elem*min_prev;

        }

        dpmax[i] =  this_max;
        dpmin[i] = this_min;
        return ; 
    }

    int maxProduct(vector<int>& nums) {
        dpmax=vector<int>(nums.size(),-1);
        dpmin=vector<int>(nums.size(),-1);
        
        
        int res = INT_MIN;
        for(int i=0;i<nums.size();i++){
            mpend(nums,i);
            res=max(res,dpmax[i]);
        }
        return res;
        
    }
};
