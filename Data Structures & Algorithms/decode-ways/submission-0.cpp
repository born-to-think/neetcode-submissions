class Solution {
public:
    int up_cap = 10*'2'+'6';
    int comp(const string& s, std::size_t idx){
        if(idx >= s.length())return 1;
        
        int res = 0;

        //examining single digit
        if(s[idx] !='0' ){
            res+=comp(s,idx+1);
            
            //now examing double digits;
            if( (idx+1)!=s.length() && 10*s[idx]+s[idx+1]<= up_cap )
                res+=comp(s,idx+2);
        }

        return res;
    }
    int numDecodings(string s) {
        return comp(s,0);
    }
};
