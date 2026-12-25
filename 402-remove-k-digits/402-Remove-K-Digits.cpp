class Solution {
public:
    string removeKdigits(string num, int k) {
        if(k==num.size()) return "0";
        stack<int> st;

        for(int x : num) {
            while(!st.empty() && st.top()>x && k> 0) st.pop(), k--;

            st.push(x);
        }

        while(k>0) st.pop(), k--;

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        for(int i = ans.size()-1; i >= 0 && ans[i]=='0'; i--) {
            ans.erase(i, 1);
        }

        reverse(ans.begin(), ans.end());


        return (ans.empty()) ? "0" : ans;
    }
};