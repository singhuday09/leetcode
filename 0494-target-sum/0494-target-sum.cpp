class Solution {
public:
   int findways(vector<int>&nums,int target,vector<vector<int>>&dp,int i){
    if(i==0){
        if(nums[0]==0 && target==0)return 2;
        if(nums[0]==target || target==0)return 1;
         return 0;
    }
    if(dp[i][target]!=-1)return dp[i][target];
    int nottake=findways(nums,target,dp,i-1);
    int take=0;
    if(nums[i]<=target) take=findways(nums,target-nums[i],dp,i-1);
    return dp[i][target]=take+nottake;
   }

    int counttarget(vector<int>&nums,int target){
        int n=nums.size();
        int totalsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
       int t = (totalsum-target)/2;
        if(totalsum-target<0 || (totalsum-target)%2)return false;
        vector<vector<int>>dp(n,vector<int>(t+1,-1));
        return findways(nums,t,dp,n-1);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return counttarget(nums,target);
    }
};