class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
    
        unordered_map<int,int>mp;
        int n=nums.size();
        int ans=0;
        int curr=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
          curr+=nums[i];
          ans+= mp[curr-k];
          mp[curr]++;

        }
        return ans;
    }
};