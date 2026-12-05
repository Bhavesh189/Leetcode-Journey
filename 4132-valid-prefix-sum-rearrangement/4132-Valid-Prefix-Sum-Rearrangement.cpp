class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        sort(nums.begin(), nums.end());

        if(sum == k) return {};
        if(sum < k) return nums;

        int mx = nums[n-1];

        if(mx > k) {
            vector<int> ans;
            ans.push_back(mx);
            ans.insert(ans.end(), nums.begin(), nums.end()-1);
            return ans;
        }
        sum = 0;

        for(int i = 0; i < n-1; i++) {
            sum += nums[i];

            if(sum > k-mx && sum < k) {
                vector<int> ans(nums.begin(), nums.begin()+i+1);
                ans.push_back(mx);

                ans.insert(ans.end(), nums.begin()+i+1, nums.end()-1);

                return ans;
            }

            if(sum == k) {
                if(nums[0] == mx) return {};

                vector<int> ans(nums.begin()+1, nums.begin()+i+1);
                ans.push_back(mx);

                ans.push_back(nums[0]);

                ans.insert(ans.end(), nums.begin()+i+1, nums.end()-1);


                return ans;
            }
        }

        return {};
    }
};