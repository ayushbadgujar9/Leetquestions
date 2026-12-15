class Solution {
public:
 int f(int index,int buy,int cap,vector<int>& prices, vector<vector<vector<int>>>& dp){
    if(cap==0) return 0;
    if(index==prices.size()) return 0;
    if(dp[index][buy][cap]!=-1) return dp[index][buy][cap];
    int profit=0;
    if(buy==0){
        int not_buy=f(index+1,0,cap,prices,dp);
        int buy=-1*prices[index]+f(index+1,1,cap,prices,dp);
        profit=max(buy,not_buy);
    }else{
        int sell=prices[index]+f(index+1,0,cap-1,prices,dp);
        int not_sell=f(index+1,1,cap,prices,dp);
        profit=max(sell,not_sell);
    }
    
    return dp[index][buy][cap]=profit;

 }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(3,-1)));
        return f(0,0,2,prices,dp);
        
    }
};