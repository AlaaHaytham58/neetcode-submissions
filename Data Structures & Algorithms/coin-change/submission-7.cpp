class Solution {
public:

    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1);
        dp[0]=0;
        int BIG = amount + 1;
        if(amount ==0) return 0;
        for(int i=1;i<=amount;i++)
        {
            dp[i]=BIG;
            for(int c=0;c<coins.size();c++)
            {
                if(i<coins[c]) continue;
                dp[i] = min(dp[i], dp[i - coins[c]] + 1);
            }
        }
        if(dp[amount]==BIG) return -1;
        else return dp[amount];
    }
};
