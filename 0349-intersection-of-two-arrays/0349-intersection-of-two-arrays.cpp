class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st(nums1.begin(),nums1.end());
        unordered_set<int>st1;
        for(int num:nums2){
            if(st.count(num)){
                st1.insert(num);
            }
        }
       vector<int>temp;
       for(int x:st1){
        temp.push_back(x);
       }
       return temp;
    }
};