class Solution {
public:
    string decodeMessage(string key, string message) {
        vector<char> mp(26);
        int j = 0;

        for(char c : key) {
            if(c != ' ' && mp[c-'a'] == 0) {
                mp[c-'a'] = 'a' + j;
                j++;
            }
        }

        string ans = "";

        for(char c : message) {
            if(c == ' ') ans += ' ';
            else ans += mp[c-'a'];
        }

        return ans;
    }
};