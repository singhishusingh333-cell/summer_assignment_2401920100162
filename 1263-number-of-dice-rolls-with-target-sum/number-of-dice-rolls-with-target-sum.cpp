class Solution {
public:
    // int solve(int n, int k, int target){
    //     if(n<0||target<0){
    //         return 0;
    //     }
    //     if(n==0&&target==0){
    //         return 0;
    //     }
    //     if(n!=0&&target==0){
    //         return 0;
    //     }
    //     if(n==0&&target!=0){
    //         return 0;
    //     }
    //     int ans=0;
    //     for(int val=1;val<=k;val++){
    //         ans=ans+solve(n-1, k, target-val);
    //     }
    //     return ans;
    // }
    int MOD = 1e9 + 7;
    int solve(int n, int k, int target, vector<vector<int>>& dp) {
        if (n < 0 || target < 0) {
            return 0;
        }
        if (n == 0 && target == 0) {
            return 1;
        }
        if (n != 0 && target == 0) {
            return 0;
        }
        if (n == 0 && target != 0) {
            return 0;
        }
        // imp line
        if (dp[n][target] != -1) {
            return dp[n][target];
        }
        int ans = 0;
        for (int val = 1; val <= k; val++) {
            ans = (ans + solve(n - 1, k, target - val, dp))%MOD;
        }
        dp[n][target] = ans;
        return dp[n][target];
    }
    int numRollsToTarget(int n, int k, int target) {
        // change in parameter-> n,target
        vector<vector<int>> dp(n + 1, vector<int>(target + 1, -1));
        int ans = solve(n, k, target, dp);
        return ans;
    }
};