class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
       map<int,int>mp;
       int n=nums.size();
       for(int i=0;i<k;i++){
        mp[nums[i]]++;
       }
       vector<int>ans;
       ans.push_back(mp.rbegin()->first);
       for(int i=k;i<n;i++){
        mp[nums[i]]++;
        mp[nums[i-k]]--;
        if(mp[nums[i-k]]==0){
            mp.erase(nums[i-k]);
        }
        ans.push_back(mp.rbegin()->first);
       }
return ans;

       }
};