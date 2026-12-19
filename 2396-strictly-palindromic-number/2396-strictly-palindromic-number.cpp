class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        for(int i=2;i<=n-2;i++){
            int a=n;
            string temp;
            while(a>0){
                int rem=a%i;
                temp+=to_string(rem);
                a=a/i;
            }
            string temp1=temp;
            reverse(temp.begin(),temp.end());
            if(temp1!=temp) return false;
        }
        return true;
    }
};