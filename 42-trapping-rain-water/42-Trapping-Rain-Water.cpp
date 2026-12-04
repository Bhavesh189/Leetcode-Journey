class Solution {
public:
    int trap(vector<int>& nums) {
        int ans = 0, n = nums.size();

        vector<int> lm(n, 0), rm(n, 0);
        int mx = 0;

        for(int i = 0; i < n; i++) {
            mx = max(nums[i], mx);
            lm[i] = mx;
        }

        mx = 0;

        for(int i = n-1; i >= 0; i--) {
            mx = max(mx, nums[i]);
            rm[i] = mx;
        }

        // lm[0] = rm[n-1] = 0;

        for(int i = 0; i < n; i++) ans += min(rm[i], lm[i]) - nums[i];

        return ans;
    }
};