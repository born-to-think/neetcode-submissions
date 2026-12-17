#include <string>
#include <vector>

class Solution {
    struct TrieNode {
        bool is_word = false;
        TrieNode* child[26]{};

        ~TrieNode() {
            for (TrieNode* ptr : child) {
                delete ptr;
            }
        }
    };

public:
    bool wordBreak(std::string s, std::vector<std::string>& wordDict) {
        TrieNode root;
        for (const std::string& word : wordDict) {
            TrieNode* curr = &root;
            for (char c : word) {
                int idx = c - 'a';
                if (curr->child[idx] == nullptr) {
                    curr->child[idx] = new TrieNode();
                }
                curr = curr->child[idx];
            }
            curr->is_word = true;
        }

        const int n = static_cast<int>(s.size());
        std::vector<uint8_t> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < n; ++i) {
            if (!dp[i]) {
                continue;
            }
            TrieNode* curr = &root;
            for (int j = i; j < n; ++j) {
                curr = curr->child[s[j] - 'a'];
                if (curr == nullptr) {
                    break;
                }
                if (curr->is_word) {
                    dp[j + 1] = 1;
                }
            }
        }

        return dp[n] != 0;
    }
};