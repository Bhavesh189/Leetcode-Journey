class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int> pref(n, INT_MAX);
        vector<int> suff(n, INT_MAX);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            pref[i] = st.empty() ? -1 : st.top();
            
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            suff[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        long long ans = 0;
        int MOD = 1e9 + 7;

        for (int i = 0; i < n; i++) {
            long long ns = (i - pref[i]) * (suff[i] - i);
            ans += arr[i] * ns;
            ans %= MOD;
        }

        return (int)ans;
    }
};