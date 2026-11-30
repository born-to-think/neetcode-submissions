class Solution {
public:

    int expand(int l, int r, const string& s){
        int c = 0;
        while(l>=0 && r<s.length() && s[l]==s[r]){
            l--;r++;c++;
        }
        return c;
    }
    int countSubstrings(string s) {
       int res=0;
       for(int i=0;i<s.length();i++)
       {
            res+= expand(i,i,  s);
            res+= expand(i,i+1,s);
       }
       return res; 
    }
};
