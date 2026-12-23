class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;

        stack<int> st;

        for (int x : asteroids) {
            st.push(x);
            while (!st.empty()) {
                int x = st.top();
                if (x > 0 || st.size() == 1)
                    break;

                st.pop();
                if (st.top() < 0) {
                    st.push(x);
                    break;
                }

                if (st.top() == -x)
                    st.pop();
                else if (st.top() < -x) {
                    st.pop();
                    st.push(x);
                }
            }
        }

        while (!st.empty())
            ans.push_back(st.top()), st.pop();
        reverse(ans.begin(), ans.end());

        return ans;
    }
};