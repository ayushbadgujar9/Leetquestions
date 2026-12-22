class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int ans = 0;
        for (int i = num1; i <= num2; i++) {
            vector<int> n1;
            int temp=i;
            while (temp > 0) {
                int rem = temp % 10;
                n1.push_back(rem);
                temp /= 10;
            }
            reverse(n1.begin(), n1.end());
            int n = n1.size();
            for (int j = 1; j < n - 1; j++) {
                if ((n1[j] > n1[j - 1] && n1[j] > n1[j + 1]) ||
                    (n1[j] < n1[j - 1] && n1[j] < n1[j + 1])) {
                    ans++;
                }
            }
        }
        return ans;
    }
};