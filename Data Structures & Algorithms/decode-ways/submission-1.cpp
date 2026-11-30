class Solution {
public:
    int up_cap = 10*'2'+'6';
    int comp(const string& s, std::size_t idx, vector<int>&dp){
        if(idx >= s.length())return 1;
        if(dp[idx]!=-1)return dp[idx];    
        
        int res = 0;
        //examining single digit
        if(s[idx] !='0' ){
            res+=comp(s,idx+1,dp);
            
            //now examing double digits;
            if( (idx+1)!=s.length() && 10*s[idx]+s[idx+1]<= up_cap )
                res+=comp(s,idx+2,dp);
        }

        return dp[idx] = res;
    }
    int numDecodings(string s) {
        vector<int> dp( s.length(), -1 );
        return comp(s,0,dp);
    }
};
