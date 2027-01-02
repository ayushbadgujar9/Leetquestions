class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int ans = 0;
       
        unordered_set<int>st;
        for(int num:nums){
            st.insert(num);
        }
        for(int num:nums){
            if(st.count(num+diff)&& st.count(num+2*diff)) ans++;
        }
        return ans;
    }
};