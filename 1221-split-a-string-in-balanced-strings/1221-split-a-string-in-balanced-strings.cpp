class Solution {
public:
    int balancedStringSplit(string s) {
        int ans=0;
        vector<int>temp(2,0);
        for(int i=0;i<s.length();i++){
            if(s[i]=='L'){
                temp[0]++;
            }else{
                temp[1]++;
            }
            if(temp[0]==temp[1]){
                ans++;
                temp[0]=0;
                temp[1]=0;
            }
        }
        return ans;
    }
};