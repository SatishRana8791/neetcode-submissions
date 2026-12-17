class Solution {
public:

    int DFS(int idx, int total,int sum, vector<int>&nums,int &target,vector<vector<int>>&dp){
        if(idx == nums.size()){
            return total == target ? 1 : 0;
        }

        if(dp[idx][total+sum] != -1){
            return dp[idx][total+sum];
        }

        dp[idx][total+sum] = DFS(idx+1,total+nums[idx],sum,nums,target,dp) + DFS(idx+1,total-nums[idx],sum,nums,target,dp);

        return dp[idx][total+sum];
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int ways=0;
        int sum=0;
        for(auto it:nums) sum+=it;
        vector<vector<int>>dp(n,vector<int>(2*sum+1,-1));
        return DFS(0,0,sum,nums,target,dp);
    }
};
