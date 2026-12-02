class Solution {
public:
    // int solve(vector<int>& nums, int curr, int prev) {
    //     if (curr >= nums.size()) {
    //         return 0;
    //     }
    //     int include = 0;
    //     if (prev == -1 || nums[curr] > nums[prev]) {
    //         include = 1 + solve(nums, curr + 1, curr); // curr=prev
    //     }
    //     int exclude = solve(nums, curr + 1, prev); // no chsange to prev
    //     return max(include, exclude);
    // }
    int solvebydp(vector<int>& nums, int curr, int prev,vector<vector<int>>&dp) {
        if (curr >= nums.size()) {
            return 0;
        }
        //imp line check is ans exist already or not
        //we are adding +1 to prev to make it valid index
        if(dp[curr][prev+1]!=-1){
            return dp[curr][prev+1];
        }
        int include = 0;
        if (prev == -1 || nums[curr] > nums[prev]) {
            include = 1 + solvebydp(nums, curr + 1, curr,dp); // curr=prev
        }
        int exclude = solvebydp(nums, curr + 1, prev,dp); // no chsange to prev
        int ans=max(include,exclude);
        dp[curr][prev+1]=ans;
        return ans;
    }
    int lengthOfLIS(vector<int>& nums) {
        int prev = -1;
        int curr = 0;
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solvebydp(nums, curr, prev,dp);
    }
};