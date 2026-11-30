class Solution {
public:
    int solvebydp(int i,vector<int>&cost,vector<int>&dp){
        if(i==0) return cost[0];
        if(i==1) return cost[1];
        if(dp[i]!=-1){
            return dp[i];
        }
        int onestep=solvebydp(i-1,cost,dp);
        int twostep=solvebydp(i-2,cost,dp);
        return dp[i]=cost[i]+min(onestep,twostep);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n+1,-1);
        int ans=min(solvebydp(n-1,cost,dp),solvebydp(n-2,cost,dp));
        return ans;
    }
};