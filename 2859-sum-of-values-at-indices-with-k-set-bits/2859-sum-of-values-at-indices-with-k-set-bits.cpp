class Solution {
public:
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int count=0;
            int temp=i;
            while(temp>0){
                int rem=temp%2;
                if(rem==1){
                    count++;
                }
                temp/=2;
            }
            if(count==k){
                ans+=nums[i];
            }
        }
        return ans;
    }
};