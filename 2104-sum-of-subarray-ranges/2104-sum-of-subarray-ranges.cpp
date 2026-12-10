
class Solution {
public:

    vector<int> NSE(vector<int>& arr, int n) {
        vector<int> ans(n, n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = st.top() - i;
            else
                ans[i] = n - i;

            st.push(i);
        }
        return ans;
    }

    vector<int> PSEE(vector<int>& arr, int n) {
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = i - st.top();
            else
                ans[i] = i + 1;

            st.push(i);
        }
        return ans;
    }

    vector<int> PGE(vector<int>& arr, int n) {
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] < arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = i - st.top();
            else
                ans[i] = i + 1;

            st.push(i);
        }
        return ans;
    }

    vector<int> NGE(vector<int>& arr, int n) {
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] <= arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = st.top() - i;
            else
                ans[i] = n - i;

            st.push(i);
        }
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> nse = NSE(nums, n);
        vector<int> psee = PSEE(nums, n);
        vector<int> pge = PGE(nums, n);
        vector<int> nge = NGE(nums, n);

        long long ans1 = 0, ans2 = 0;

        for (int i = 0; i < n; i++) {

            long long left1 = psee[i];
            long long right1 = nse[i];

            long long left2 = pge[i];
            long long right2 = nge[i];

            ans1 += 1LL * nums[i] * left1 * right1;

            ans2 += 1LL * nums[i] * left2 * right2;
        }

        return ans2 - ans1;
    }
};
