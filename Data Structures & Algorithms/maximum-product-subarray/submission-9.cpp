class Solution {
public:

    int maxProduct(vector<int>& nums) {
        
        int res,min_prev,max_prev;
        res = min_prev = max_prev = nums[0];
        
        for(int i=1;i<nums.size();i++){
            int elem, min_curr,max_curr;
            elem = min_curr = max_curr = nums[i];
            if(elem!=0){
                if(elem<0)std::swap(min_prev,max_prev);
                if(elem*max_prev > elem)max_curr = elem*max_prev;
                if(elem*min_prev < elem)min_curr = elem*min_prev;
            }
            res=max(res,max_curr);
            max_prev = max_curr;
            min_prev=min_curr; 
        }
        return res;
    }
};
