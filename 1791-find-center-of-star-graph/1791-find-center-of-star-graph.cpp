class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>temp(n+2,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<2;j++){
                temp[edges[i][j]]++;
            }
        }
        return max_element(temp.begin(),temp.end())-temp.begin();
    }
};