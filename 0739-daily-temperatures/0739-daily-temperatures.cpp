class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
    stack<pair<int,int>>st;
    int n=temp.size();
    vector<int>ans(n,0);
    ans[n-1]=0;
     for(int i=n-1;i>=0;i--){
        while(!st.empty() && st.top().first<=temp[i]){
            st.pop();
        }
        if(!st.empty()){
            int ele=st.top().second;
            ans[i]=ele-i;
        }
        st.push({temp[i],i});
     }
     return ans;
    }
};