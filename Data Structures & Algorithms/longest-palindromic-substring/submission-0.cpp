class Solution {
public:
    void expand(int l,int r, int&best_l, int&best_len, const string& s){
        while(l>=0 && r<s.length() && s[l]==s[r] ){
            l--;r++;
        }
        int this_len = r-l-1;
        if(this_len > best_len){
            best_len=this_len;
            best_l=l+1;
        }
    }
    string longestPalindrome(string s) {
        int best_l=0, best_len=1;

        for(int i=0; i<s.length();i++){
            expand(i,i,  best_l,best_len, s);
            expand(i,i+1,best_l,best_len, s);
        }
        return s.substr(best_l,best_len);
       
    }
};