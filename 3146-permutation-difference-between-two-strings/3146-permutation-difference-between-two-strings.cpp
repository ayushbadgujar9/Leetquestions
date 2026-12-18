class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n=s.length();
        vector<int>pos1(26,0);
        vector<int>pos2(26,0);
        for(int i=0;i<n;i++){
            pos1[s[i]-'a']=i;
            pos2[t[i]-'a']=i;
        }
        int ans=0;
        for(int i=0;i<26;i++){
        ans+=abs(pos1[i]-pos2[i]);
        }
        return ans;
    }
};