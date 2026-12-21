
class Solution {
public:
    string truncateSentence(string s, int k) {
        stringstream ss(s);
        string word, ans = "";

        while(k--) {
            ss >> word;

            if(ans != "") {
                ans += " ";
            }

            ans += word;
        }

        return ans;
    }
};
