class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n=nums.size();
        vector<int>prefix(n,0);
        vector<int>suffix(n,0);
        suffix[n-1]=0;
        suffix[n-2]=nums[n-1];
        for(int i=n-3;i>=0;i--){
            suffix[i]=nums[i+1]+suffix[i+1];
        }
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i]=nums[i]+prefix[i-1];
        }
        int ans=0;
        for(int i=0;i<n-1;i++){
            if((prefix[i]-suffix[i])%2==0) ans++;
        }
        return ans;
    }
};