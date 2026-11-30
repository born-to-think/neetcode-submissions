class Solution {
public:
    int INF = INT_MAX;
    int coinChange(vector<int>& coins, int amount) {
        vector<int>dp(amount+1,-1);
        dp[0]=0;
        for(int am=1;am<=amount;am++){
            int n_coins = INT_MAX;
            for(int coin:coins){
                if(coin>am)continue;
                if(coin==am){n_coins=1;break;}

                //coin<am ==> am-coin>=0
                if(dp[am-coin] !=-1)n_coins =1+ min(n_coins-1,dp[am-coin]);
            }
            if(n_coins!=INT_MAX)dp[am]=n_coins;
        }
        return dp[amount];
    }

};
