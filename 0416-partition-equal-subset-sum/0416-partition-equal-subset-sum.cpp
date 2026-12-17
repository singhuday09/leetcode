class Solution {
public:

    bool solve(int i,int target,vector<int>&nums,vector<vector<int>>&dp){
        // if(i==0 && target==0)return true;
        // if(i==0 && nums[0]==target)return true;
        if(target==0)return true;
           if(i==0 && target!=0)return false;
         if(dp[i][target]!=-1)return dp[i][target];
        bool nottake=solve(i-1,target,nums,dp);
        bool take=false;
        if(nums[i]<=target) take=solve(i-1,target-nums[i],nums,dp);
        return dp[i][target]=(nottake || take);
    
    }

    bool canPartition(vector<int>& nums) {
        int totalsum=0;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            totalsum+=nums[i];
        }
       
        if(totalsum%2)return false;
         vector<vector<int>>dp(n,vector<int>((totalsum/2)+1,-1));
        return solve(n-1,(totalsum/2),nums,dp);

    }
};