#include<bits/stdc++.h>
class Solution {
public:
    int dp[210];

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
    void clear_trie(TrieNode* root){
        for(int i=0;i<26;i++){
            if(root->childs[i]!=nullptr)
            clear_trie(root->childs[i]);
            root->childs[i]=nullptr;
        }
        delete root;
    }
    bool compute(int idx, const string& s, TrieNode* root){
        if(dp[idx]!=-1)return dp[idx];

        bool valid = false;
        TrieNode* curr = root;
        int curr_idx = idx;

        while( curr_idx < s.length() ){
            if( ( curr =  curr->childs[s[curr_idx++] - 'a'] )== nullptr  )break;
            if(curr->end_of_word && compute(curr_idx, s, root) ){valid=true;break;}
        }
        dp[idx] = valid?1:0; 
        return valid;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        TrieNode* root = TrieInit();
        for(const string& word:wordDict)add_word(root, word);

        // now we have a search tree for word
        // lets start discovering from index = 0 all possible words begining from it, and check same wordBreak with remaining string;
        memset(dp, -1, sizeof(dp));
        dp[ s.length() ]=1;
        bool res = compute(0,s, root); 
        clear_trie(root);
        root=nullptr;
        return res;
    }
};
