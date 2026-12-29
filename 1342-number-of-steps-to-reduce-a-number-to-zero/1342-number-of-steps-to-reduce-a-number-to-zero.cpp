class Solution {
public:
    int numberOfSteps(int num) {
        int ans=0;
        while(num>0){
            if(num%2==1){
             num-=1;
             ans+=1;
             continue;
            }
            num/=2;
            ans+=1;
        }
        return ans;
    }
};