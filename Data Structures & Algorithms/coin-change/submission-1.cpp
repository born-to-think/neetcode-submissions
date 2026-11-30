class Solution {
public:
    int INF = INT_MAX;
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0)return 0;
        vector<int8_t> vis(amount,0);
        queue<int> q;
        q.push(0);
        vis[0]=1;
        int n_coins = 0;
        while(!q.empty()){
            int qsz = q.size();
            n_coins++;
            while(qsz--){
                int curr_am = q.front();q.pop();
                for(int coin:coins){
                    long long next = (long long)curr_am + coin;
                    if(next==amount)return n_coins;
                    if(next<amount && !vis[next]){
                        vis[next]=1;
                        q.push((int)next);
                    }    
                }
            }
        }

        return -1;

    }

};
