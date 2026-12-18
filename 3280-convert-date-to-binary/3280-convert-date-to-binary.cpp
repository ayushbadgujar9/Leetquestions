class Solution {
public:
    string convertDateToBinary(string date) {
        string ans="";
       string s1="";
       string s2="";
       string s3="";
       for(int i=0;i<4;i++){
        s1+=date[i];
       }
        for(int i=5;i<7;i++){
        s2+=date[i];
       }
        for(int i=8;i<10;i++){
        s3+=date[i];
       }
       int n1=stoi(s1);
       int n2=stoi(s2);
       int n3=stoi(s3);
       s1="";
       s2="";
       s3="";
       while(n1>0){
        int rem=n1%2;
        s1+=to_string(rem);
        n1=n1/2;
       }
       reverse(s1.begin(),s1.end());
        while(n2>0){
        int rem=n2%2;
        s2+=to_string(rem);
        n2=n2/2;
       }
        reverse(s2.begin(),s2.end());
        while(n3>0){
        int rem=n3%2;
        s3+=to_string(rem);
        n3=n3/2;
       }
        reverse(s3.begin(),s3.end());
       ans+=s1;
       ans+="-";
         ans+=s2;
         ans+="-";
           ans+=s3;

           return ans;
        }
    
    
};