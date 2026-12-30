class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string>ans;
        int n=names.size();
        for(int i=0;i<n;i++){
            int index=max_element(heights.begin(),heights.end())-heights.begin();
            ans.push_back(names[index]);
            heights[index]=0;
        }
        return ans;
    }
};