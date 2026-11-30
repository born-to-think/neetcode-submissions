class Solution {
public:
    int numDecodings(string s) {
        constexpr int up_cap = '2'*100+'6';
        int next1 = 1;
        int next2 = 0;

        for(int i = static_cast<int>(s.length())-1 ; i>=0; i--){
            int curr = 0;
            
            if(s[i]!='0'){
                curr+=next1;
                if(i+1 < s.length() && s[i]*100 + s[i+1] <= up_cap)
                    curr+=next2;
            }

            next2=next1;    
            next1=curr;
        }
        return next1;
    }
};
