class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int ans=0;
        int m=items.size();
        int n=items[0].size();
        for(int i=0;i<m;i++){
            if(ruleKey=="type"){
                if(items[i][0]==ruleValue) ans++;
            }else if(ruleKey=="color"){
                if(items[i][1]==ruleValue) ans++;
            }else{
                if(items[i][2]==ruleValue) ans++;
            }
        }
        return ans;
    }
};