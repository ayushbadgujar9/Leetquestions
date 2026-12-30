class Solution {
public:
    int maximum69Number (int num) {
         vector<int>temp;
        
         while(num>0){
            int rem=num%10;
            temp.push_back(rem);
            num/=10;
         }
         reverse(temp.begin(),temp.end());
         for(int i=0;i<temp.size();i++){
            if(temp[i]==6){
                temp[i]=9;
                break;
            }
         }

        int ans = 0;

        for(int i=0; i<temp.size(); i++){
            ans = ans * 10 + temp[i];
        }

        return ans;
    }
};
    