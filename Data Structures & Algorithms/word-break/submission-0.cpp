class Solution {
public:
    struct TrieNode
    {
        bool end_of_word;
        TrieNode* childs[26];

        TrieNode(){
            end_of_word=false;
            for(int i=0;i<26;i++){
                childs[i]=nullptr; 
            }
        }
    };

    TrieNode* TrieInit()
    {
        TrieNode* root = new TrieNode();
        return root;
    }

    void add_word(TrieNode* root,const string& word){
        TrieNode* curr = root;
        for(char c:word){
            if(curr->childs[c-'a'] == nullptr)curr->childs[c-'a']=new TrieNode();
            curr = curr->childs[c-'a'];
        }
        curr->end_of_word = true;
    }

    bool compute(int curr_idx, const string& s, TrieNode* root){
        if(curr_idx == s.length())return true;

        TrieNode* curr = root;
        while( curr_idx < s.length() ){
            if( ( curr =  curr->childs[s[curr_idx++] - 'a'] )== nullptr  )return false;
            if(curr->end_of_word && compute(curr_idx, s, root) ) return true;
        } 
        return false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        TrieNode* root = TrieInit();
        for(const string& word:wordDict)add_word(root, word);

        // now we have a search tree for word
        // lets start discovering from index = 0 all possible words begining from it, and check same wordBreak with remaining string;

        return compute(0,s, root); 
    }
};
