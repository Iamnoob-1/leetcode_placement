class Solution {
public:
    int atMost(vector<int>nums,int k){
        int l=0;
        int r=0;
        unordered_map<int,int>mp;
        int count=0;
        while(r<nums.size()){
            mp[nums[r]]++;
            while(mp.size()>k){
                mp[nums[l]]--;
                if (mp[nums[l]]==0)mp.erase(nums[l]);
                l++;
            }
            count+=r-l+1;
            r++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
        
    }
};