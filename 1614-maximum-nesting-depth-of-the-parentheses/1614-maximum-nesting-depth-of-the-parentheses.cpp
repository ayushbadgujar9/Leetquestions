class Solution {
public:
    int maxDepth(string s) {
        int maxi=0;
        stack<int>st;
        int count=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
              st.push(s[i]);
              count++;
            }
            if(s[i]==')'){
                maxi=max(maxi,count);
                st.pop();
                count--;
            }
        }
        return maxi;
    }
};