class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int>ans;
        int m=queries.size();
        int n=points.size();
        for(int i=0;i<m;i++){
            int count=0;
            for(int j=0;j<n;j++){
            int y_dist=(points[j][1]-queries[i][1])*(points[j][1]-queries[i][1]);
            int x_dist=(points[j][0]-queries[i][0])*(points[j][0]-queries[i][0]);
            if(y_dist+x_dist<=queries[i][2]*queries[i][2]){
                count++;
            }
            }
            ans.push_back(count);
        }
        return ans;
    }
};