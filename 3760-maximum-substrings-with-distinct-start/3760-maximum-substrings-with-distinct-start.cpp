class Solution {
public:
    int maxDistinct(string s) {
        int ans=0;
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++){
           if(freq[s[i]-'a']==0){
            freq[s[i]-'a']++;
            ans++;
           }
        }
        return ans;
    }
};