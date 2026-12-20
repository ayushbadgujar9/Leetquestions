class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int ans=0;
        int m=bank.size();
        int n=bank[0].size();
        for(int i=0;i<m-1;i++){
            int count1=0;
            for(int z=0;z<n;z++){
                if(bank[i][z]=='1') count1++;
            }
            for(int j=i+1;j<m;j++){
                int count=0;
                for(int k=0;k<n;k++){
                    if (bank[j][k]=='1') count++; 
                }
                ans+=count*count1;
                if(count!=0) break;
            }
        }
        return ans;
    }
};