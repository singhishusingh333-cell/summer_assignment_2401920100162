class Solution {
public:
    bool solvebydp(int index,vector<int>&nums,int target,vector<vector<int>>&dp){
        if(index>=nums.size()){
            return 0;
        }
        if(target==0){
            return 1;
        }
        if(target<0){
            return 0;
        }
        if(dp[index][target]!=-1){
            return dp[index][target];
        }
        int include=solvebydp(index+1,nums,target-nums[index],dp);
        int exclude=solvebydp(index+1,nums,target,dp);
        dp[index][target]= (include||exclude);
        return dp[index][target];

    }
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        if(sum&1) return false;
        int index=0;
        int target=sum/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,-1));
        return solvebydp(index,nums,target,dp);
    }
};