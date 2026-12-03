class Solution {
public:
    using ll = long long;

    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        if (n < 4)
            return {};
        vector<vector<int>> ans;

        for (int i = 0; i < n - 3; i++) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            ll a = nums[i];

            for (int j = i + 1; j < n - 2; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;
                ll b = nums[j];

                int l = j + 1, r = n - 1;

                while (l < r) {
                    ll c = nums[l], d = nums[r];

                    if (a + b + c + d == target) {
                        ans.push_back({(int)a, (int)b, (int)c, (int)d});
                        while (l < r && nums[l] == nums[l + 1])
                            l++;
                        while (l < r && nums[r] == nums[r - 1])
                            r--;

                        l++, r--;
                    } else if (a + b + c + d < target)
                        l++;
                    else
                        r--;
                }
            }
        }

        return ans;
    }
};