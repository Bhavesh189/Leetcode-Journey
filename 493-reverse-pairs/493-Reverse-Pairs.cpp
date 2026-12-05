class Solution {
public:
    void merge(int i, int mid, int j, int& ans, vector<int>& nums) {
        for (int l = i; l <= mid; l++) {
            int r = mid + 1;
            while (r <= j && (long long)nums[l] > 2LL * (long long)nums[r]) {
                r++;
            }
            ans += r - (mid + 1);
        }

        vector<int> temp(j - i + 1, 0);

        int k = 0, l = i, r = mid + 1, x = mid + 1;

        while (l < x || r <= j) {
            if (l < x && r <= j) {
                if (nums[l] < nums[r])
                    temp[k++] = nums[l++];
                else
                    temp[k++] = nums[r++];
            } else if (l < x) {
                temp[k++] = nums[l++];
            } else {
                temp[k++] = nums[r++];
            }
        }

        for (l = 0; l < temp.size(); l++) {
            nums[i++] = temp[l];
        }
    }

    void solve(int i, int j, int& ans, vector<int>& nums) {
        if (i >= j)
            return;

        int mid = i + (j - i) / 2;

        solve(i, mid, ans, nums);
        solve(mid + 1, j, ans, nums);

        merge(i, mid, j, ans, nums);
    }

    int reversePairs(vector<int>& nums) {
        int ans = 0;

        solve(0, nums.size() - 1, ans, nums);

        return ans;
    }
};