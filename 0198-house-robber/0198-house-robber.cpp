class Solution {
public:
    int recursion(int idx,vector<int>&nums,vector<int>&dp){
        if (idx==nums.size()-1)return nums[nums.size()-1];
        if (idx>=nums.size())return 0;
        if (dp[idx]!=-1)return dp[idx];
        int take=nums[idx]+recursion(idx+2,nums,dp);
        int nottake=recursion(idx+1,nums,dp);
        return dp[idx]=max(take,nottake);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        return recursion(0,nums,dp);
    }
};