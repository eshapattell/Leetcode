class Solution {
public:
    int recursive(vector<int> prices, int n, int idx, int buy , int limit ,vector<vector<vector<int>>>&dp){
        if(limit==2) return 0;
        if(idx==n) return 0;
        if(dp[idx][buy][limit]!=-1) return dp[idx][buy][limit];

        if(buy==0)
            return dp[idx][buy][limit] = max(
                -prices[idx]+recursive(prices,n,idx+1,!buy,limit,dp),
                0+recursive(prices,n,idx+1,buy,limit,dp)
            );
        else
            return dp[idx][buy][limit] = max(
                prices[idx]+recursive(prices,n,idx+1,!buy,limit+1,dp),
                0+recursive(prices,n,idx+1,buy,limit,dp)
            );
    }

    int tabulation(vector<int>prices, int n){
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(3,vector<int>(3,0)));

        for(int idx=n-1;idx>=0;idx--){
            for(int buy=0;buy<2;buy++){
                for(int limit=0;limit<2;limit++){
                    if(buy==0)
                        dp[idx][buy][limit] = max(
                            -prices[idx]+dp[idx+1][!buy][limit],
                            0+dp[idx+1][buy][limit]
                        );
                    else
                        dp[idx][buy][limit] = max(
                            prices[idx]+dp[idx+1][!buy][limit+1],
                            0+dp[idx+1][buy][limit]
                        );
                }
            }
        }

        return dp[0][0][0];
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int idx=0;
        int buy=0;
        int limit=0;

        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(2,-1)));

        // return recursive(prices,n,idx,buy,limit,dp);
        return tabulation(prices,n);
    }
};